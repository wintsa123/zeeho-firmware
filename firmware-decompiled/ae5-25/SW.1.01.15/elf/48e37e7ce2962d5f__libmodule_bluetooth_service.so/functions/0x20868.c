// 功能：功能未能确认；可见对 __android_log_print、BTAudioMgr_isAvrcp14BrowsingChanelSupported 的调用。
// 名称：btAudioMgr_isAvrcp14BrowsingChanelSupported
// 地址：0x20868
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btAudioMgr_isAvrcp14BrowsingChanelSupported(spbt::_BTAddr*, bool*) */

void __thiscall
spbt::RG440_BlueTooth::btAudioMgr_isAvrcp14BrowsingChanelSupported
          (RG440_BlueTooth *this,_BTAddr *param_1,bool *param_2)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x)\n",
                      "btAudioMgr_isAvrcp14BrowsingChanelSupported",0x2be,*param_1,param_1[1],
                      param_1[2],param_1[3],param_1[4],param_1[5]);
  BTAudioMgr_isAvrcp14BrowsingChanelSupported(param_1,param_2);
  return;
}
