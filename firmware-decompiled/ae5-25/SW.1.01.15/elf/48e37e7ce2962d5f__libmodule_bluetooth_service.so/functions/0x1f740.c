// 功能：RG440_BlueTooth：注册 BTCallback。
// 名称：registerBTCallback
// 地址：0x1f740
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::registerBTCallback(int, spbt::BTCallbackType) */

undefined4 __thiscall
spbt::RG440_BlueTooth::registerBTCallback
          (undefined4 param_1_00,undefined4 param_1,undefined4 param_3)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d]\n","registerBTCallback",0x24,param_1,param_3);
  BTSrv_regBTServiceCallback(&LAB_00021d3c_1);
  BTSrv_regBTConnectionCallback(&LAB_00021cd4_1);
  BTPhoneMgr_BTPhone_regPhoneCallback(&DAT_000362e0);
  BTPhoneMgr_BTPhonebook_regPhonebookCallback(&DAT_000362e8);
  BTAudioMgr_regAudioCallback(&DAT_000362dc);
  BTSppMgr_regSppCallback(&DAT_000362d4);
  BTHidMgr_regHidDataCallback(&DAT_000362d0);
  BTRfcommMgr_regRfcommCallback(&DAT_000362e4);
  BleGattMgr_regGattCallback(&DAT_000362d8);
  return 0;
}
