// 功能：功能未能确认；可见对 bw_debug 的调用。
// 名称：BTSrv_setLocalBtAddr
// 地址：0x3504c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTSrv_setLocalBtAddr(void)

{
  undefined4 in_r3;

  bw_debug("[IF]\t","%s","BTSrv_setLocalBtAddr",in_r3,in_r3);
  return 0;
}
