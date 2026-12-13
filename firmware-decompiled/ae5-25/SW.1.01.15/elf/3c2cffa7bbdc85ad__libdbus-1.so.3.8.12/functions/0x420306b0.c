// 功能：功能未能确认；可见对 clock_getres 的调用。
// 名称：FUN_420306b0
// 地址：0x420306b0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_420306b0(void)

{
  int iVar1;
  timespec tStack_10;

  iVar1 = clock_getres(1,&tStack_10);
  if (iVar1 == 0) {
    DAT_420494cc = 1;
  }
  FUN_42030330();
  return 1;
}
