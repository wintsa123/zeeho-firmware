// 功能：功能未能确认；可见对 warn_slowpath_fmt、retrigger_next_event_part_0 的调用。
// 名称：hrtimers_resume
// 地址：0xc04452c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void hrtimers_resume(void)

{
  if (DAT_c0834723 == '\0') {
    DAT_c0834723 = '\x01';
    warn_slowpath_fmt("kernel/time/hrtimer.c",0x2f8,&DAT_c074feb8);
  }
  if ((int)((uint)DAT_c0816616 << 0x1e) < 0) {
    retrigger_next_event_part_0();
  }
  queue_work_on(1,0,&DAT_c08165c0);
  return;
}
