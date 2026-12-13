// 功能：功能未能确认；可见对 __android_log_print、BTAudioMgr_SendCmd_getAvrcpPlayStatus 的调用。
// 名称：btAudioMgr_SendCmd_getAvrcpPlayStatus
// 地址：0x209c4
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btAudioMgr_SendCmd_getAvrcpPlayStatus(spbt::_BTAddr*) */

void __thiscall
spbt::RG440_BlueTooth::btAudioMgr_SendCmd_getAvrcpPlayStatus(RG440_BlueTooth *this,_BTAddr *param_1)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x)\n",
                      "btAudioMgr_SendCmd_getAvrcpPlayStatus",0x2e8,*param_1,param_1[1],param_1[2],
                      param_1[3],param_1[4],param_1[5]);
  BTAudioMgr_SendCmd_getAvrcpPlayStatus(param_1);
  return;
}
