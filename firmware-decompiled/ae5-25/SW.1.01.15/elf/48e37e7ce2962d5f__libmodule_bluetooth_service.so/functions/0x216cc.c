// 功能：功能未能确认；可见对 __android_log_print、BleStartAdv 的调用。
// 名称：bleStartAdv
// 地址：0x216cc
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::bleStartAdv(char*, int) */

bool __thiscall spbt::RG440_BlueTooth::bleStartAdv(RG440_BlueTooth *this,char *param_1,int param_2)

{
  int iVar1;

  __android_log_print(4,"RG440_BlueTooth","[%s:%d] \n","bleStartAdv",0x4da,param_1,param_2);
  iVar1 = BleStartAdv(param_1,param_2);
  return iVar1 != 0;
}
