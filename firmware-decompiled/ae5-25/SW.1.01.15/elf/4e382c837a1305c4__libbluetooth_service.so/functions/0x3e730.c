// 功能：功能未能确认；可见对 __android_log_print、BTCall_init 的调用。
// 名称：BTPhone_sm_init
// 地址：0x3e730
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* BTPhone_sm_init(BTAddr_*) */

undefined4 BTPhone_sm_init(BTAddr_ *param_1)

{
  __android_log_print(3,0,"init\n");
  BTCall_init();
  return 0;
}
