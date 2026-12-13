// 功能：功能未能确认；可见对 __android_log_print、BTPhoneMgr_getOutgoingCallNum 的调用。
// 名称：btPhoneMgr_getOutgoingCallNum
// 地址：0x20044
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btPhoneMgr_getOutgoingCallNum(spbt::_BTAddr*, char*, int) */

void __thiscall
spbt::RG440_BlueTooth::btPhoneMgr_getOutgoingCallNum
          (RG440_BlueTooth *this,_BTAddr *param_1,char *param_2,int param_3)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x)\n",
                      "btPhoneMgr_getOutgoingCallNum",0x1ac,*param_1,param_1[1],param_1[2],
                      param_1[3],param_1[4],param_1[5]);
  BTPhoneMgr_getOutgoingCallNum(param_1,param_2,param_3);
  return;
}
