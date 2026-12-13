// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：BTCall_init
// 地址：0x3e8b4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* BTCall_init() */

undefined4 BTCall_init(void)

{
  __android_log_print(3,0,"init\n");
  return 0;
}
