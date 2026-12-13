// 功能：功能未能确认；可见对 clockevents_tick_resume、tick_setup_periodic 的调用。
// 名称：tick_resume_local
// 地址：0xc044ecac
// 组件：Linux
// 反编译器：Ghidra 12.2

void tick_resume_local(void)

{
  clockevents_tick_resume(DAT_c0816c20);
  if (DAT_c0816c24 == 0) {
    tick_setup_periodic(DAT_c0816c20);
    return;
  }
  tick_resume_oneshot();
  return;
}
