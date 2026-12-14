// 功能：实现 btAudioMgr_disallowAudioIn：处理相关业务逻辑；调用 spbt::BpBlueTooth::btAudioMgr_disallowAudioIn、__android_log_print，使用字符串 "SPBlueTooth"，返回处理结果。
// 名称：btAudioMgr_disallowAudioIn
// 地址：0x2db20
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btAudioMgr_disallowAudioIn() */

undefined4 spbt::BpBlueTooth::btAudioMgr_disallowAudioIn(void)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btAudioMgr_disallowAudioIn",0x2f6,
                      "bt lib interface is underfined.");
  return 1;
}
