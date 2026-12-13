// 功能：功能未能确认；函数体调用了 FUN_0009012e。
// 名称：FUN_0005b610
// 地址：0x5b610
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0005b610(void)

{
  int iVar1;

  DAT_000d9228 = FUN_0009012e(DAT_000d9228,0x1402,DAT_000d922c);
  iVar1 = DAT_000d922c;
  DAT_000d922c = DAT_000d922c + 1;
  return iVar1 * 0x14 + DAT_000d9228;
}
