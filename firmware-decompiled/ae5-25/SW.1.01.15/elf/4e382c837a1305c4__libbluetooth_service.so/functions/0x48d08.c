// 功能：实现 btPhoneMgr_BTPhone_getProgressingCall：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btPhoneMgr_BTPhone_getProgressingCall、__android_log_print，使用字符串 "IBlueTooth"，返回处理结果。
// 名称：btPhoneMgr_BTPhone_getProgressingCall
// 地址：0x48d08
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btPhoneMgr_BTPhone_getProgressingCall(spbt::_BTAddr*, spbt::BTCall_*) */

undefined4 __thiscall
spbt::BpBlueTooth::btPhoneMgr_BTPhone_getProgressingCall
          (BpBlueTooth *this,_BTAddr *param_1,BTCall_ *param_2)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btPhoneMgr_BTPhone_getProgressingCall",0x2af,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
