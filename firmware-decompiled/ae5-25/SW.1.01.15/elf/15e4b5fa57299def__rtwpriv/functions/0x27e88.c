// 功能：功能未能确认；函数体调用了 FUN_00017e4c、FUN_0002f6c0。
// 名称：FUN_00027e88
// 地址：0x27e88
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_00027e88(void)

{
  int iVar1;

  iVar1 = FUN_00017e4c(&DAT_0003e5a8);
  if (iVar1 == 0) {
    DAT_0003e5a0 = FUN_0002f6c0();
    DAT_0003e5a4 = DAT_0003e5a0;
    DAT_0003e5ac = DAT_0003e5a0;
  }
  return iVar1;
}
