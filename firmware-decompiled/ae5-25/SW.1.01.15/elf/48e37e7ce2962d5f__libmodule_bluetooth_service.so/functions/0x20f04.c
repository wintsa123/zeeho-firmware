// 功能：功能未能确认；可见对 __android_log_print、BTAudioMgr_SendCmd_setAbsoluteVolume 的调用。
// 名称：btAudioMgr_SendCmd_setAbsoluteVolume
// 地址：0x20f04
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btAudioMgr_SendCmd_setAbsoluteVolume(spbt::_BTAddr*, unsigned char) */

void __thiscall
spbt::RG440_BlueTooth::btAudioMgr_SendCmd_setAbsoluteVolume
          (RG440_BlueTooth *this,_BTAddr *param_1,uchar param_2)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x) bVolumeValue=%d\n",
                      "btAudioMgr_SendCmd_setAbsoluteVolume",0x387,*param_1,param_1[1],param_1[2],
                      param_1[3],param_1[4],param_1[5],param_2);
  BTAudioMgr_SendCmd_setAbsoluteVolume(param_1,param_2);
  return;
}
