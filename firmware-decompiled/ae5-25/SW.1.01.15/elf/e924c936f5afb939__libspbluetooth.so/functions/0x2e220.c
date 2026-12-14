// 功能：实现 btPhoneMgr_muteMic：处理相关业务逻辑；调用 spbt::BpBlueTooth::btPhoneMgr_muteMic、__android_log_print，使用字符串 "SPBlueTooth"，返回处理结果。
// 名称：btPhoneMgr_muteMic
// 地址：0x2e220
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btPhoneMgr_muteMic(bool) */

undefined4 spbt::BpBlueTooth::btPhoneMgr_muteMic(bool param_1)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btPhoneMgr_muteMic",0x27b,
                      "bt lib interface is underfined.");
  return 1;
}
