// 功能：功能未能确认；可见对 __android_log_print、BTAudioMgr_SendCmd_doFolderDown 的调用。
// 名称：btAudioMgr_SendCmd_doFolderDown
// 地址：0x20cb4
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btAudioMgr_SendCmd_doFolderDown(spbt::_BTAddr*, unsigned int, unsigned
   int, unsigned short) */

void __thiscall
spbt::RG440_BlueTooth::btAudioMgr_SendCmd_doFolderDown
          (RG440_BlueTooth *this,_BTAddr *param_1,uint param_2,uint param_3,ushort param_4)

{
  __android_log_print(4,"RG440_BlueTooth",
                      "[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x) dFolderUidHigh=%d dFolderUidLow=%d wFolderUidCounter=%d\n"
                      ,"btAudioMgr_SendCmd_doFolderDown",0x344,*param_1,param_1[1],param_1[2],
                      param_1[3],param_1[4],param_1[5],param_2,param_3,param_4);
  BTAudioMgr_SendCmd_doFolderDown(param_1,param_2,param_3,param_4);
  return;
}
