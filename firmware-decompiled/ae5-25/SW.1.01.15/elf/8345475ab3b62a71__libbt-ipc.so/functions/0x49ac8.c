// 功能：功能未能确认；可见对 AT_INDICATE、hfp_sink_get_clcc_str 的调用。
// 名称：btAPI_HFP_SNK_Get_Info
// 地址：0x49ac8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_HFP_SNK_Get_Info(void)

{
  int iVar1;
  undefined4 uVar2;
  char *__s;
  size_t sVar3;

  if (DAT_00126e68 < 4) {
    AT_INDICATE(0xd,&DAT_0009347c);
  }
  else {
    iVar1 = hfp_sink_get_clcc_str();
    if (iVar1 != 0) {
      AT_INDICATE(0xd,&DAT_00096154,iVar1);
    }
  }
  if (DAT_00126e68 < 3) {
    return 0x50;
  }
  uVar2 = hfp_sink_remote_battery_level();
  AT_INDICATE(0x29,&DAT_0009347c,uVar2);
  uVar2 = hfp_sink_remote_signal_strength();
  AT_INDICATE(0x27,&DAT_0009347c,uVar2);
  AT_INDICATE(0x2a,&DAT_00096154,&DAT_00127098);
  __s = (char *)lib_gap_get_remote_device_name(&DAT_00126e70);
  if (__s == (char *)0x0) {
    AT_INDICATE_DEVICE_NAME(0,0,0);
    return 0x50;
  }
  sVar3 = strlen(__s);
  AT_INDICATE_DEVICE_NAME(&DAT_00126e70,__s,sVar3 & 0xffff);
  return 0x50;
}
