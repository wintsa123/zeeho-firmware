// 功能：功能未能确认；可见对 __android_log_print、BTAudioMgr_SendCmd_doFolderUp 的调用。
// 名称：btAudioMgr_SendCmd_doFolderUp
// 地址：0x20c60
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btAudioMgr_SendCmd_doFolderUp(spbt::_BTAddr*, unsigned short) */

void __thiscall
spbt::RG440_BlueTooth::btAudioMgr_SendCmd_doFolderUp
          (RG440_BlueTooth *this,_BTAddr *param_1,ushort param_2)

{
  __android_log_print(4,"RG440_BlueTooth",
                      "[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x) wFolderUidCounter=%d\n",
                      "btAudioMgr_SendCmd_doFolderUp",0x339,*param_1,param_1[1],param_1[2],
                      param_1[3],param_1[4],param_1[5],param_2);
  BTAudioMgr_SendCmd_doFolderUp(param_1,param_2);
  return;
}
