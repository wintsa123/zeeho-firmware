// 功能：实现 btPhoneMgr_BTPhone_deactivateVoiceRecognition：处理相关业务逻辑；调用 spbt::RG440_BlueTooth::btPhoneMgr_BTPhone_deactivateVoiceRecognition、__android_log_print、pstBtAddr、BTPhoneMgr_BTPhone_deactivateVoiceRecognition，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：btPhoneMgr_BTPhone_deactivateVoiceRecognition
// 地址：0x20410
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btPhoneMgr_BTPhone_deactivateVoiceRecognition(spbt::_BTAddr*) */

void __thiscall
spbt::RG440_BlueTooth::btPhoneMgr_BTPhone_deactivateVoiceRecognition
          (RG440_BlueTooth *this,_BTAddr *param_1)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x)\n",
                      "btPhoneMgr_BTPhone_deactivateVoiceRecognition",0x22b,*param_1,param_1[1],
                      param_1[2],param_1[3],param_1[4],param_1[5]);
  BTPhoneMgr_BTPhone_deactivateVoiceRecognition(param_1);
  return;
}
