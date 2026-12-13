// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btAudioMgr_setAVRCPCoverPath
// 地址：0x2d998
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btAudioMgr_setAVRCPCoverPath(char*) */

undefined4 spbt::BpBlueTooth::btAudioMgr_setAVRCPCoverPath(char *param_1)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btAudioMgr_setAVRCPCoverPath",0x309,
                      "bt lib interface is underfined.");
  return 1;
}
