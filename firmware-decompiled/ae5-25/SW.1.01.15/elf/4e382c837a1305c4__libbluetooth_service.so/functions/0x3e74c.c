// 功能：功能未能确认；可见对 __android_log_print、BTCall_deinit 的调用。
// 名称：BTPhone_sm_deinit
// 地址：0x3e74c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* BTPhone_sm_deinit(BTAddr_*) */

undefined4 BTPhone_sm_deinit(BTAddr_ *param_1)

{
  __android_log_print(3,0,"deinit\n");
  BTCall_deinit();
  return 0;
}
