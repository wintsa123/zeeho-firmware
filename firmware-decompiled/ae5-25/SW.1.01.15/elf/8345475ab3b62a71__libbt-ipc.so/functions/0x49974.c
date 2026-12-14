// 功能：HFP 扬声器静音接口：切换静音标志，并投递0x21/0x22消息按配置延迟恢复/上报。
// 名称：btAPI_HFP_SNK_Mute_Speaker
// 地址：0x49974
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_HFP_SNK_Mute_Speaker(uint param_1)

{
  char *__nptr;
  long lVar1;
  undefined8 uVar2;

  if (1 < param_1) {
    param_1 = 1 - DAT_001270e1 & 0xff;
  }
  if (param_1 != DAT_001270e1) {
    DAT_001270e1 = (byte)param_1;
    if (param_1 == 0) {
      if (DAT_00126e76 != 0) {
        uVar2 = get_global_config(0xe);
        lVar1 = 300;
        if (*(char *)uVar2 != '\0') {
          __nptr = (char *)get_global_config(0xe,(int)((ulonglong)uVar2 >> 0x20),300);
          lVar1 = strtol(__nptr,(char **)0x0,10);
        }
        MessageSendLater(0x21,0,lVar1);
        param_1 = (uint)DAT_001270e1;
      }
    }
    else if (DAT_00126e76 != 0) {
      MessageSendLater(0x22,0);
      param_1 = (uint)DAT_001270e1;
    }
  }
  AT_INDICATE(0x1e,&DAT_0009347c,param_1);
  return 0x50;
}
