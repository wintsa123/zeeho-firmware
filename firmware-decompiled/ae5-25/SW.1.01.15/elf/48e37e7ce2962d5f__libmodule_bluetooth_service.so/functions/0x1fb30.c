// 功能：实现 btSrv_setLocalUuid：设置、写入或发送数据；调用 spbt::RG440_BlueTooth::btSrv_setLocalUuid、__android_log_print、BTSrv_setLocalUuid，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：btSrv_setLocalUuid
// 地址：0x1fb30
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btSrv_setLocalUuid(spbt::BTServiceUuidType, unsigned char, unsigned char*)
    */

void __thiscall
spbt::RG440_BlueTooth::btSrv_setLocalUuid
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] \n","btSrv_setLocalUuid",0xc5,param_2);
  BTSrv_setLocalUuid(param_2,param_3,param_4);
  return;
}
