// 功能：实现 btPhoneMgr_BTPhone_getOutgoingCall：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btPhoneMgr_BTPhone_getOutgoingCall、__android_log_print，使用字符串 "SPBlueTooth"，返回处理结果。
// 名称：btPhoneMgr_BTPhone_getOutgoingCall
// 地址：0x2ddc0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btPhoneMgr_BTPhone_getOutgoingCall(spbt::_BTAddr*, spbt::BTCall_*) */

undefined4 __thiscall
spbt::BpBlueTooth::btPhoneMgr_BTPhone_getOutgoingCall
          (BpBlueTooth *this,_BTAddr *param_1,BTCall_ *param_2)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btPhoneMgr_BTPhone_getOutgoingCall",0x2b8,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
