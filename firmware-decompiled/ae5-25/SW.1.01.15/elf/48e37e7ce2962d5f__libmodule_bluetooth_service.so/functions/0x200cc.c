// 功能：实现 btPhoneMgr_disallowHfpAudio：处理相关业务逻辑；调用 spbt::RG440_BlueTooth::btPhoneMgr_disallowHfpAudio、__android_log_print、BTPhoneMgr_disallowHfpAudio，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：btPhoneMgr_disallowHfpAudio
// 地址：0x200cc
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btPhoneMgr_disallowHfpAudio() */

void spbt::RG440_BlueTooth::btPhoneMgr_disallowHfpAudio(void)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d]\n","btPhoneMgr_disallowHfpAudio",0x1be);
  BTPhoneMgr_disallowHfpAudio();
  return;
}
