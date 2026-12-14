// 功能：实现 bleGetAdvPower：查询、读取或获取所需数据；调用 spbt::RG440_BlueTooth::bleGetAdvPower、__android_log_print、BleGetAdvPower，使用字符串 "RG440_BlueTooth"，返回处理结果。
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
