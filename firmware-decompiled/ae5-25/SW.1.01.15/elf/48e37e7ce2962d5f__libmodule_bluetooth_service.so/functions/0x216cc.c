// 功能：实现 bleStartAdv：初始化、分配或创建对象并建立所需关联；调用 spbt::RG440_BlueTooth::bleStartAdv、__android_log_print、BleStartAdv，使用字符串 "RG440_BlueTooth"，返回处理结果。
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
