// 功能：实现 btHidMgr_regDesc_ex：处理相关业务逻辑；调用 spbt::RG440_BlueTooth::btHidMgr_regDesc_ex、__android_log_print、BTHidMgr_regDesc，使用字符串 "RG440_BlueTooth"，并访问全局量 UNK_0002359d，返回处理结果。
// 名称：btHidMgr_regDesc_ex
// 地址：0x21028
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btHidMgr_regDesc_ex(spbt::BTHidMgrOpcodeType, unsigned int*) */

void __thiscall
spbt::RG440_BlueTooth::btHidMgr_regDesc_ex(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d]\n","btHidMgr_regDesc_ex",0x3ad,param_2,param_3);
  BTHidMgr_regDesc(param_2,&UNK_0002359d,0x62,param_3);
  return;
}
