// 功能：实现 btAudioMgr_allowAudioIn：处理相关业务逻辑；调用 spbt::RG440_BlueTooth::btAudioMgr_allowAudioIn、__android_log_print、BTAudioMgr_allowAudioIn，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：btAudioMgr_allowAudioIn
// 地址：0x2070c
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btAudioMgr_allowAudioIn() */

void spbt::RG440_BlueTooth::btAudioMgr_allowAudioIn(void)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] \n","btAudioMgr_allowAudioIn",0x290);
  BTAudioMgr_allowAudioIn();
  return;
}
