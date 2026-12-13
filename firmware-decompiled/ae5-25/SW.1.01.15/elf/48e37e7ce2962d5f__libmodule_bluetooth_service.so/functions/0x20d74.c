// 功能：功能未能确认；可见对 __android_log_print、BTAudioMgr_SendCmd_doPlayMedia 的调用。
// 名称：btAudioMgr_SendCmd_doPlayMedia
// 地址：0x20d74
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btAudioMgr_SendCmd_doPlayMedia(spbt::_BTAddr*, spbt::BTScopeType, unsigned
   int, unsigned int, unsigned short) */

void __thiscall
spbt::RG440_BlueTooth::btAudioMgr_SendCmd_doPlayMedia
          (undefined4 param_1_00,undefined1 *param_1,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined2 param_6)

{
  __android_log_print(4,"RG440_BlueTooth",
                      "[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x) dMediaUidHigh=%d dMediaUidLow=%d wMediaUidCounter=%d\n"
                      ,"btAudioMgr_SendCmd_doPlayMedia",0x35b,*param_1,param_1[1],param_1[2],
                      param_1[3],param_1[4],param_1[5],param_4,param_5,param_6);
  BTAudioMgr_SendCmd_doPlayMedia(param_1,param_3,param_4,param_5);
  return;
}
