// 功能：实现 btPhoneMgr_getOutgoingCallPhone：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btPhoneMgr_getOutgoingCallPhone、__android_log_print，使用字符串 "SPBlueTooth"，返回处理结果。
// 名称：btPhoneMgr_getOutgoingCallPhone
// 地址：0x2e370
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btPhoneMgr_getOutgoingCallPhone(spbt::_BTAddr*) */

undefined4 spbt::BpBlueTooth::btPhoneMgr_getOutgoingCallPhone(_BTAddr *param_1)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btPhoneMgr_getOutgoingCallPhone",0x268,
                      "bt lib interface is underfined.");
  return 1;
}
