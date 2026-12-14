// 功能：实现 btPhoneMgr_BTPhone_getIncomingCall：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btPhoneMgr_BTPhone_getIncomingCall、__android_log_print，使用字符串 "IBlueTooth"，返回处理结果。
// 名称：btPhoneMgr_BTPhone_getIncomingCall
// 地址：0x48c98
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btPhoneMgr_BTPhone_getIncomingCall(spbt::_BTAddr*, spbt::BTCall_*) */

undefined4 __thiscall
spbt::BpBlueTooth::btPhoneMgr_BTPhone_getIncomingCall
          (BpBlueTooth *this,_BTAddr *param_1,BTCall_ *param_2)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btPhoneMgr_BTPhone_getIncomingCall",0x2b5,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
