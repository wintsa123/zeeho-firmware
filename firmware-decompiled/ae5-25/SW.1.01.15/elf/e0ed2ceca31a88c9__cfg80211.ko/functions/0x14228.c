// 功能：功能未能确认；可见对 cancel_delayed_work、queue_work_on 的调用。
// 名称：FUN_00014228
// 地址：0x14228
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void FUN_00014228(void)

{
  undefined4 in_r3;

  *(undefined1 *)(_LANCHOR0 + 0x1d) = 1;
  if ((undefined4 **)DAT_00035314 == &DAT_00035314) {
    cancel_delayed_work(&DAT_00035370);
    return;
  }
  cancel_delayed_work(&DAT_00035370);
  queue_work_on(1,system_wq,&DAT_0003531c,&system_wq,in_r3);
  return;
}
