// 功能：功能未能确认；可见对 __android_log_print、BTAudioMgr_SendCmd_getFolderInfo 的调用。
// 名称：btAudioMgr_SendCmd_getFolderInfo
// 地址：0x20d18
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btAudioMgr_SendCmd_getFolderInfo(spbt::_BTAddr*, unsigned int, unsigned
   int) */

void __thiscall
spbt::RG440_BlueTooth::btAudioMgr_SendCmd_getFolderInfo
          (RG440_BlueTooth *this,_BTAddr *param_1,uint param_2,uint param_3)

{
  __android_log_print(4,"RG440_BlueTooth",
                      "[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x) dStartIdx=%d dStartIdx=%d\n",
                      "btAudioMgr_SendCmd_getFolderInfo",0x34f,*param_1,param_1[1],param_1[2],
                      param_1[3],param_1[4],param_1[5],param_2,param_3);
  BTAudioMgr_SendCmd_getFolderInfo(param_1,param_2,param_3);
  return;
}
