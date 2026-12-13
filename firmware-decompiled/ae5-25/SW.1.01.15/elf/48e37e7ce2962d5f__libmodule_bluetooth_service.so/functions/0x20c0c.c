// 功能：功能未能确认；可见对 __android_log_print、BTAudioMgr_SendCmd_setCurrentPlayer 的调用。
// 名称：btAudioMgr_SendCmd_setCurrentPlayer
// 地址：0x20c0c
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btAudioMgr_SendCmd_setCurrentPlayer(spbt::_BTAddr*, unsigned short) */

void __thiscall
spbt::RG440_BlueTooth::btAudioMgr_SendCmd_setCurrentPlayer
          (RG440_BlueTooth *this,_BTAddr *param_1,ushort param_2)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x) wPlayerID=%d\n",
                      "btAudioMgr_SendCmd_setCurrentPlayer",0x32e,*param_1,param_1[1],param_1[2],
                      param_1[3],param_1[4],param_1[5],param_2);
  BTAudioMgr_SendCmd_setCurrentPlayer(param_1,param_2);
  return;
}
