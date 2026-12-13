// 功能：功能未能确认；可见对 UPRINT、str2dec 的调用。
// 名称：FUN_0003a954
// 地址：0x3a954
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003a954(undefined4 param_1,int param_2,uint param_3)

{
  ushort uVar1;

  if (param_2 == 0) {
    UPRINT("\r\n%s=%u\r\n",*(undefined4 *)(uartCmdLineTable + (param_3 & 0xffff7fff) * 0xc + 4),
           (*(ushort *)(theAPP._0_4_ + 0xbc) & 0xfff) >> 6);
    return 0x50;
  }
  uVar1 = str2dec();
  *(ushort *)(theAPP._0_4_ + 0xbc) = *(ushort *)(theAPP._0_4_ + 0xbc) & 0xf03f | (uVar1 & 0x3f) << 6
  ;
  MessageSendLater(0xd,0,200);
  return 0x50;
}
