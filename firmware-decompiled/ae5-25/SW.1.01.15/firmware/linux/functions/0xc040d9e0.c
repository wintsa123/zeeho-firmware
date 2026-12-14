// 功能：保存用户寄存器、状态和原始 r0，切换上下文后进入系统调用分派。
// 名称：vector_swi
// 地址：0xc040d9e0
// 组件：Linux
// 反编译器：ARM 指令复核，手工还原伪 C

/* 按异常入口寄存器约定表示。regs 指向 0x48 字节的栈帧，+0x34、+0x38 取自用户寄存器组。 */
void vector_swi(void)
{
  struct pt_regs *regs = push_frame(0x48);
  save_r0_to_r12(regs);
  regs->sp = user_sp;
  regs->lr = user_lr;
  regs->pc = svc_lr;
  regs->cpsr = spsr;
  regs->orig_r0 = r0;
  uint control = *(uint *)0xc0804fe4;
  if (read_cp15_c1() != control)
    write_cp15_c1(control);
  enableIRQinterrupts();
  context_tracking_user_exit();  /* 调用前后压栈并恢复 r0 至 r3、ip、lr。 */
  r9 = (uint)regs & ~0x1fff;
  r8 = 0xc040dae4;
  local_restart(regs);
}
