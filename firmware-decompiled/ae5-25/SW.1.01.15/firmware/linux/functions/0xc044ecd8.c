// 功能：全局 tick 恢复入口：调用当前时钟事件设备的 resume 回调，并按 tick 是否处于单次模式恢复计时。
// 名称：tick_resume
// 地址：0xc044ecd8
// 组件：Linux
// 反编译器：Ghidra 12.2

void tick_resume(void)

{
  clockevents_tick_resume(DAT_c0816c20);
  if (DAT_c0816c24 == 0) {
    tick_setup_periodic(DAT_c0816c20);
    return;
  }
  tick_resume_oneshot();
  return;
}
