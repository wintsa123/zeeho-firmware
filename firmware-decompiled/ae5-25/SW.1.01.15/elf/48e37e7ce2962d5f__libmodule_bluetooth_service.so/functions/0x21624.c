// 功能：功能未能确认；可见对 __android_log_print、BleDeinit 的调用。
// 名称：bleDeinit
// 地址：0x21624
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::bleDeinit() */

bool spbt::RG440_BlueTooth::bleDeinit(void)

{
  int iVar1;

  __android_log_print(4,"RG440_BlueTooth","[%s:%d] \n","bleDeinit",0x4a9);
  iVar1 = BleDeinit();
  return iVar1 != 0;
}
