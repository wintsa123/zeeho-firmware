// 功能：实现 bleSetParam：设置、写入或发送数据；调用 spbt::RG440_BlueTooth::bleSetParam、__android_log_print、BleSetParam，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：bleSetParam
// 地址：0x2165c
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::bleSetParam(spbt::bleParams*) */

bool __thiscall spbt::RG440_BlueTooth::bleSetParam(RG440_BlueTooth *this,bleParams *param_1)

{
  int iVar1;

  __android_log_print(4,"RG440_BlueTooth","[%s:%d] \n","bleSetParam",0x4b9,param_1);
  iVar1 = BleSetParam(param_1);
  return iVar1 != 0;
}
