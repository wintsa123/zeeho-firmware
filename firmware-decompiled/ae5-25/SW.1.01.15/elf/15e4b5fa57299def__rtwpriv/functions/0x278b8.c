// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// 名称：FUN_000278b8
// 地址：0x278b8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_000278b8(undefined4 param_1)

{
  uint uVar1;
  bool bVar2;

  FUN_0000a172(&DAT_0003ef14);
  uVar1 = FUN_0002f95c(param_1,DAT_0003ef1c);
  bVar2 = CARRY4(DAT_0003eee8,uVar1);
  DAT_0003eee8 = DAT_0003eee8 + uVar1;
  DAT_0003eeec = DAT_0003eeec + (uint)bVar2;
  DAT_0003eef4 = uVar1 + DAT_0003eef4;
  if (DAT_0003eef0 < DAT_0003eef4) {
    DAT_0003eef0 = DAT_0003eef4;
  }
  FUN_0000a2b6(&DAT_0003ef14);
  return 0;
}
