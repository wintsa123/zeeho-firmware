// 功能：功能未能确认；可见对 __android_log_print、BleInit 的调用。
// 名称：bleInit
// 地址：0x215f0
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::bleInit() */

undefined4 spbt::RG440_BlueTooth::bleInit(void)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] \n","bleInit",0x49f);
  BleInit();
  return 0;
}
