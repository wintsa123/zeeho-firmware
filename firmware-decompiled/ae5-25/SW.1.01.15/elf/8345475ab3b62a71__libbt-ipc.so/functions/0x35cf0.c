// 功能：功能未能确认；可见对 bw_debug 的调用。
// 名称：BTModeMgr_reset
// 地址：0x35cf0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTModeMgr_reset(void)

{
  undefined4 in_r3;

  bw_debug("[IF]\t","%s","BTModeMgr_reset",in_r3,in_r3);
  return 0;
}
