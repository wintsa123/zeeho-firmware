// 功能：功能未能确认；可见对 UPRINT、str2dec 的调用。
// 名称：cmdHFPConfigSetting
// 地址：0x3a8ec
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 cmdHFPConfigSetting(undefined4 param_1,int param_2,uint param_3)

{
  byte bVar1;

  if (param_2 == 0) {
    UPRINT("\r\n%s=%u\r\n",*(undefined4 *)(uartCmdLineTable + (param_3 & 0xffff7fff) * 0xc + 4),
           *(byte *)(theAPP._0_4_ + 0xbc) & 0x1f);
    return 0x50;
  }
  bVar1 = str2dec();
  *(byte *)(theAPP._0_4_ + 0xbc) = *(byte *)(theAPP._0_4_ + 0xbc) & 0xe0 | bVar1 & 0x1f;
  MessageSendLater(0xd,0,200);
  return 0x50;
}
