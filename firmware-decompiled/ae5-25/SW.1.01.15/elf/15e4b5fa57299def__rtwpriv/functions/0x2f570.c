// 功能：功能未能确认；函数体调用了 FUN_00017e4c、FUN_0002e7ee。
// 名称：FUN_0002f570
// 地址：0x2f570
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0002f570(void)

{
  int iVar1;

  iVar1 = FUN_00017e4c(&DAT_0003e5f4);
  if (iVar1 == 0) {
    FUN_0002e7ee(&DAT_0003e5f8);
  }
  return iVar1;
}
