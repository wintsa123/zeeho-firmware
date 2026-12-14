// 功能：实现 btPhoneMgr_isCallProgressing：检查条件或比较数据并返回判断结果；调用 spbt::BpBlueTooth::btPhoneMgr_isCallProgressing、__android_log_print，使用字符串 "SPBlueTooth"，返回处理结果。
// 名称：btPhoneMgr_isCallProgressing
// 地址：0x2e450
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btPhoneMgr_isCallProgressing(bool*) */

undefined4 spbt::BpBlueTooth::btPhoneMgr_isCallProgressing(bool *param_1)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btPhoneMgr_isCallProgressing",0x25c,
                      "bt lib interface is underfined.");
  return 1;
}
