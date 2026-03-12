#include <asm/processor.h>
#include <linux/sched.h>
#include <mxu.h>

void __save_mxu(void *tsk_void)
{
	struct task_struct *tsk = tsk_void;
    volatile register void *reg_val asm("t0");
#if 0
	asm volatile(".word	0x7008042e \n\t");
	tsk->thread.mxu.regs[0] = reg_val;
	asm volatile(".word	0x7008006e \n\t");
	tsk->thread.mxu.regs[1] = reg_val;
	asm volatile(".word	0x700800ae \n\t");
	tsk->thread.mxu.regs[2] = reg_val;
	asm volatile(".word	0x700800ee \n\t");
	tsk->thread.mxu.regs[3] = reg_val;
	asm volatile(".word	0x7008012e \n\t");
	tsk->thread.mxu.regs[4] = reg_val;
	asm volatile(".word	0x7008016e \n\t");
	tsk->thread.mxu.regs[5] = reg_val;
	asm volatile(".word	0x700801ae \n\t");
	tsk->thread.mxu.regs[6] = reg_val;
	asm volatile(".word	0x700801ee \n\t");
	tsk->thread.mxu.regs[7] = reg_val;
	asm volatile(".word	0x7008022e \n\t");
	tsk->thread.mxu.regs[8] = reg_val;
	asm volatile(".word	0x7008026e \n\t");
	tsk->thread.mxu.regs[9] = reg_val;
	asm volatile(".word	0x700802ae \n\t");
	tsk->thread.mxu.regs[10] = reg_val;
	asm volatile(".word	0x700802ee \n\t");
	tsk->thread.mxu.regs[11] = reg_val;
	asm volatile(".word	0x7008032e \n\t");
	tsk->thread.mxu.regs[12] = reg_val;
	asm volatile(".word	0x7008036e \n\t");
	tsk->thread.mxu.regs[13] = reg_val;
	asm volatile(".word	0x700803ae \n\t");
	tsk->thread.mxu.regs[14] = reg_val;
	asm volatile(".word	0x700803ee \n\t");
	tsk->thread.mxu.regs[15] = reg_val;
#else
reg_val = (volatile char *)tsk->thread.mxu.regs;
    asm volatile("":"+r"(reg_val));
    asm volatile(".word 0x7100003c \n\t");
    asm volatile(".word 0x7100087c \n\t");
    asm volatile(".word 0x710010bc \n\t");
    asm volatile(".word 0x710018fc \n\t");
    asm volatile(".word 0x7100213c \n\t");
    asm volatile(".word 0x7100297c \n\t");
    asm volatile(".word 0x710031bc \n\t");
    asm volatile(".word 0x710039fc \n\t");
    asm volatile(".word 0x7100423c \n\t");
    asm volatile(".word 0x71004a7c \n\t");
    asm volatile(".word 0x710052bc \n\t");
    asm volatile(".word 0x71005afc \n\t");
    asm volatile(".word 0x7100633c \n\t");
    asm volatile(".word 0x71006b7c \n\t");
    asm volatile(".word 0x710073bc \n\t");
    asm volatile(".word 0x71007bfc \n\t");
    asm volatile(".word 0x7100843c \n\t");
    asm volatile(".word 0x71008c7c \n\t");
    asm volatile(".word 0x710094bc \n\t");
    asm volatile(".word 0x71009cfc \n\t");
    asm volatile(".word 0x7100a53c \n\t");
    asm volatile(".word 0x7100ad7c \n\t");
    asm volatile(".word 0x7100b5bc \n\t");
    asm volatile(".word 0x7100bdfc \n\t");
    asm volatile(".word 0x7100c63c \n\t");
    asm volatile(".word 0x7100ce7c \n\t");
    asm volatile(".word 0x7100d6bc \n\t");
    asm volatile(".word 0x7100defc \n\t");
    asm volatile(".word 0x7100e73c \n\t");
    asm volatile(".word 0x7100ef7c \n\t");
    asm volatile(".word 0x7100f7bc \n\t");
    asm volatile(".word 0x7100fffc \n\t");
    reg_val = (volatile char *)&tsk->thread.mxu.csr;
    asm volatile("":"+r"(reg_val));
    /*asm volatile(*/
               /*" lw $9, 0(%0)\n\t"*/
            /*::"r"(reg_val));*/
    asm volatile(".word 0x4bc14ffd \n\t");
    asm volatile(".word 0xad090000 \n\t");
#endif
}

void __restore_mxu(void * tsk_void)
{
	struct task_struct *tsk = tsk_void;
	volatile register void *reg_val asm("t0");
	reg_val = tsk->thread.mxu.regs;
    asm volatile("":"+r"(reg_val));
#if 0
	reg_val = tsk->thread.mxu.regs[0];
	asm volatile(".word	0x7008042f \n\t"::"r"(reg_val));
	reg_val = tsk->thread.mxu.regs[1];
	asm volatile(".word	0x7008006f \n\t"::"r"(reg_val));
	reg_val = tsk->thread.mxu.regs[2];
	asm volatile(".word	0x700800af \n\t"::"r"(reg_val));
	reg_val = tsk->thread.mxu.regs[3];
	asm volatile(".word	0x700800ef \n\t"::"r"(reg_val));
	reg_val = tsk->thread.mxu.regs[4];
	asm volatile(".word	0x7008012f \n\t"::"r"(reg_val));
	reg_val = tsk->thread.mxu.regs[5];
	asm volatile(".word	0x7008016f \n\t"::"r"(reg_val));
	reg_val = tsk->thread.mxu.regs[6];
	asm volatile(".word	0x700801af \n\t"::"r"(reg_val));
	reg_val = tsk->thread.mxu.regs[7];
	asm volatile(".word	0x700801ef \n\t"::"r"(reg_val));
	reg_val = tsk->thread.mxu.regs[8];
	asm volatile(".word	0x7008022f \n\t"::"r"(reg_val));
	reg_val = tsk->thread.mxu.regs[9];
	asm volatile(".word	0x7008026f \n\t"::"r"(reg_val));
	reg_val = tsk->thread.mxu.regs[10];
	asm volatile(".word	0x700802af \n\t"::"r"(reg_val));
	reg_val = tsk->thread.mxu.regs[11];
	asm volatile(".word	0x700802ef \n\t"::"r"(reg_val));
	reg_val = tsk->thread.mxu.regs[12];
	asm volatile(".word	0x7008032f \n\t"::"r"(reg_val));
	reg_val = tsk->thread.mxu.regs[13];
	asm volatile(".word	0x7008036f \n\t"::"r"(reg_val));
	reg_val = tsk->thread.mxu.regs[14];
	asm volatile(".word	0x700803af \n\t"::"r"(reg_val));
	reg_val = tsk->thread.mxu.regs[15];
	asm volatile(".word	0x700803ef \n\t"::"r"(reg_val));
#else
	asm volatile(".word 0x7100002c \n\t");
    asm volatile(".word 0x7100086c \n\t");
    asm volatile(".word 0x710010ac \n\t");
    asm volatile(".word 0x710018ec \n\t");
    asm volatile(".word 0x7100212c \n\t");
    asm volatile(".word 0x7100296c \n\t");
    asm volatile(".word 0x710031ac \n\t");
    asm volatile(".word 0x710039ec \n\t");
    asm volatile(".word 0x7100422c \n\t");
    asm volatile(".word 0x71004a6c \n\t");
    asm volatile(".word 0x710052ac \n\t");
    asm volatile(".word 0x71005aec \n\t");
    asm volatile(".word 0x7100632c \n\t");
    asm volatile(".word 0x71006b6c \n\t");
    asm volatile(".word 0x710073ac \n\t");
    asm volatile(".word 0x71007bec \n\t");
    asm volatile(".word 0x7100842c \n\t");
    asm volatile(".word 0x71008c6c \n\t");
    asm volatile(".word 0x710094ac \n\t");
    asm volatile(".word 0x71009cec \n\t");
    asm volatile(".word 0x7100a52c \n\t");
    asm volatile(".word 0x7100ad6c \n\t");
    asm volatile(".word 0x7100b5ac \n\t");
    asm volatile(".word 0x7100bdec \n\t");
    asm volatile(".word 0x7100c62c \n\t");
    asm volatile(".word 0x7100ce6c \n\t");
    asm volatile(".word 0x7100d6ac \n\t");
    asm volatile(".word 0x7100deec \n\t");
    asm volatile(".word 0x7100e72c \n\t");
    asm volatile(".word 0x7100ef6c \n\t");
    asm volatile(".word 0x7100f7ac \n\t");
    asm volatile(".word 0x7100ffec \n\t");
    reg_val = &tsk->thread.mxu.csr;
    asm volatile("":"+r"(reg_val));
    /*asm volatile(*/
               /*" lw $9, 0(%0)\n\t"*/
            /*::"r"(reg_val));*/
    asm volatile(".word 0x8d090000 \n\t");
    asm volatile(".word 0x4bc14ffc \n\t");
#endif
}
