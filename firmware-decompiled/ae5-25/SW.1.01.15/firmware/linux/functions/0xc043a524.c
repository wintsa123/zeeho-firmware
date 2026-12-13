// 功能：功能未能确认；可见对 warn_slowpath_null 的调用。
// 名称：cpu_idle_poll_ctrl
// 地址：0xc043a524
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpu_idle_poll_ctrl(int param_1)

{
  if (param_1 != 0) {
    DAT_c0800870 = DAT_c0800870 + 1;
    return;
  }
  DAT_c0800870 = DAT_c0800870 + -1;
  if ((DAT_c0800870 < 0) && (DAT_c0834718 == '\0')) {
    DAT_c0834718 = 1;
    warn_slowpath_null("kernel/sched/idle.c",0x27);
    return;
  }
  return;
}
