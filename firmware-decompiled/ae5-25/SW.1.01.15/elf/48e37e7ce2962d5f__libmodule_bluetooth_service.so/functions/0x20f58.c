// 功能：功能未能确认；可见对 __android_log_print、BTAudioMgr_SetAVRCPCoverPath 的调用。
// 名称：btAudioMgr_setAVRCPCoverPath
// 地址：0x20f58
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btAudioMgr_setAVRCPCoverPath(char*) */

void __thiscall
spbt::RG440_BlueTooth::btAudioMgr_setAVRCPCoverPath(RG440_BlueTooth *this,char *param_1)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] set avrcp coverPath:%s\n",
                      "btAudioMgr_setAVRCPCoverPath",0x392,param_1);
  BTAudioMgr_SetAVRCPCoverPath(param_1);
  return;
}
