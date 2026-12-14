// 功能：按线程标志选择跟踪或普通分派，检查调用号后跳入系统调用表或 ARM 专用处理。
// 名称：local_restart
// 地址：0xc040da44
// 组件：Linux
// 反编译器：ARM 指令复核，手工还原伪 C

/* 异常入口和 slow_work_pending 共享的标签。r8 为表基址，r9 为线程信息地址。 */
void local_restart(struct pt_regs *regs)
{
  uint flags = *(uint *)r9;
  push_args(r4, r5);
  if (flags & 0xf0)
    return __sys_trace(regs);

  uint index = r7 < 400 ? r7 : 0;
  CSDB();
  lr = 0xc040d941;  /* ret_fast_syscall */
  if (r7 < 400)
    tail_branch(*(uint *)(r8 + 4 * index));
  r1 = (uint)regs;
  r0 = r7;
  if (r7 >= 0xf0000)
    tail_branch(arm_syscall);
  r8 = 0;
  tail_branch(0xc04302d1);  /* sys_ni_syscall 的共用入口 */
}
