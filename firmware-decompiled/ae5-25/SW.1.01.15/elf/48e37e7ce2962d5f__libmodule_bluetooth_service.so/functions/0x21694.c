// 功能：功能未能确认；可见对 __android_log_print、BleGetAdvPower 的调用。
// 名称：bleGetAdvPower
// 地址：0x21694
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::bleGetAdvPower(char*) */

bool __thiscall spbt::RG440_BlueTooth::bleGetAdvPower(RG440_BlueTooth *this,char *param_1)

{
  int iVar1;

  __android_log_print(4,"RG440_BlueTooth","[%s:%d] \n","bleGetAdvPower",0x4ca,param_1);
  iVar1 = BleGetAdvPower(param_1);
  return iVar1 != 0;
}
