// 功能：功能未能确认；可见对 __android_log_print、BleStopAdv 的调用。
// 名称：bleStopAdv
// 地址：0x21708
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::bleStopAdv() */

bool spbt::RG440_BlueTooth::bleStopAdv(void)

{
  int iVar1;

  __android_log_print(4,"RG440_BlueTooth","[%s:%d] \n","bleStopAdv",0x4ea);
  iVar1 = BleStopAdv();
  return iVar1 != 0;
}
