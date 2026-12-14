// 功能：实现 btSrv_GattSetEventMask：设置、写入或发送数据；调用 spbt::RG440_BlueTooth::btSrv_GattSetEventMask、__android_log_print、BTSrv_GattSetEventMask，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：btSrv_GattSetEventMask
// 地址：0x1ff18
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btSrv_GattSetEventMask(unsigned int, unsigned int) */

void __thiscall
spbt::RG440_BlueTooth::btSrv_GattSetEventMask(RG440_BlueTooth *this,uint param_1,uint param_2)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d]\n","btSrv_GattSetEventMask",0x154,param_1,param_2
                     );
  BTSrv_GattSetEventMask(param_1,param_2);
  return;
}
