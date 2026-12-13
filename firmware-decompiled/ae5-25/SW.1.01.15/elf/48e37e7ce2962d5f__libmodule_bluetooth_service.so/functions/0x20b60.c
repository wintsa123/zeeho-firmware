// 功能：功能未能确认；可见对 __android_log_print、BTAudioMgr_SendCmd_doPreviousGroup 的调用。
// 名称：btAudioMgr_SendCmd_doPreviousGroup
// 地址：0x20b60
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btAudioMgr_SendCmd_doPreviousGroup(spbt::_BTAddr*) */

void __thiscall
spbt::RG440_BlueTooth::btAudioMgr_SendCmd_doPreviousGroup(RG440_BlueTooth *this,_BTAddr *param_1)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x)\n",
                      "btAudioMgr_SendCmd_doPreviousGroup",0x319,*param_1,param_1[1],param_1[2],
                      param_1[3],param_1[4],param_1[5]);
  BTAudioMgr_SendCmd_doPreviousGroup(param_1);
  return;
}
