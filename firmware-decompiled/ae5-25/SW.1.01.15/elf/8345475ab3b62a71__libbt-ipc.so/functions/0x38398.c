// 功能：功能未能确认；可见对 bw_debug 的调用。
// 名称：BleGattMgr_SetAdvertiseStop
// 地址：0x38398
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BleGattMgr_SetAdvertiseStop(void)

{
  undefined4 in_r3;

  bw_debug("[IF]\t","%s","BleGattMgr_SetAdvertiseStop",in_r3,in_r3);
  return 0;
}
