// 功能：功能未能确认；可见对 __android_log_print、BTAudioMgr_listPlayerSettingValidValues 的调用。
// 名称：btAudioMgr_listPlayerSettingValidValues
// 地址：0x20910
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btAudioMgr_listPlayerSettingValidValues(spbt::_BTAddr*, spbt::BTSettingID,
   unsigned int*) */

void __thiscall
spbt::RG440_BlueTooth::btAudioMgr_listPlayerSettingValidValues
          (undefined4 param_1_00,undefined1 *param_1,undefined4 param_3,undefined4 param_4)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x)\n",
                      "btAudioMgr_listPlayerSettingValidValues",0x2d3,*param_1,param_1[1],param_1[2]
                      ,param_1[3],param_1[4],param_1[5]);
  BTAudioMgr_listPlayerSettingValidValues(param_1,param_3,param_4);
  return;
}
