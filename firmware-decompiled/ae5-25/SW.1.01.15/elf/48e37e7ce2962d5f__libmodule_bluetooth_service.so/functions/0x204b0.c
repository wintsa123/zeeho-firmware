// 功能：实现 btPhoneMgr_BTPhone_getProgressingCall：查询、读取或获取所需数据；调用 spbt::RG440_BlueTooth::btPhoneMgr_BTPhone_getProgressingCall、__android_log_print、pstBtAddr、BTPhoneMgr_BTPhone_getProgressingCall，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：btPhoneMgr_BTPhone_getProgressingCall
// 地址：0x204b0
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btPhoneMgr_BTPhone_getProgressingCall(spbt::_BTAddr*, spbt::BTCall_*) */

void __thiscall
spbt::RG440_BlueTooth::btPhoneMgr_BTPhone_getProgressingCall
          (RG440_BlueTooth *this,_BTAddr *param_1,BTCall_ *param_2)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x)\n",
                      "btPhoneMgr_BTPhone_getProgressingCall",0x23f,*param_1,param_1[1],param_1[2],
                      param_1[3],param_1[4],param_1[5]);
  BTPhoneMgr_BTPhone_getProgressingCall(param_1,param_2);
  return;
}
