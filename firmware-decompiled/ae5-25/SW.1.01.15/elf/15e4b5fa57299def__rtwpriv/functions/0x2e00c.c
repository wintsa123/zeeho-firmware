// 功能：功能未能确认；可见将 0 写入 DAT_0003e5f0 的操作。
// 名称：FUN_0002e00c
// 地址：0x2e00c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0002e00c(void)

{
  int iVar1;

  iVar1 = FUN_00017e4c(&DAT_0003e5b0);
  if (iVar1 == 0) {
    DAT_0003e5f0 = 0;
  }
  return;
}
