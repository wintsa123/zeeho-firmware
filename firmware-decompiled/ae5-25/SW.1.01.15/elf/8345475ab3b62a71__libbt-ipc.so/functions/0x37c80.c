// 功能：功能未能确认；可见对 bw_debug 的调用。
// 名称：BleMgr_unregScanCallback
// 地址：0x37c80
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* BleMgr_unregScanCallback(void (**)(BTAddr_*, BleEventType_e, void*)) */

undefined4 BleMgr_unregScanCallback(_func_void_BTAddr__ptr_BleEventType_e_void_ptr *param_1)

{
  bw_debug("[IF]\t","%s","BleMgr_unregScanCallback");
  if (param_1 != (_func_void_BTAddr__ptr_BleEventType_e_void_ptr *)0x0) {
    mBTSppCbk = 0;
  }
  return 0;
}
