// 功能：功能未能确认；可见将 1 写入 DAT_0003e4ac 的操作。
// 名称：FUN_0001f244
// 地址：0x1f244
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f244(void)

{
  int iVar1;

  iVar1 = FUN_0000e78c(&DAT_0003ef54,&DAT_0001e41d);
  if (iVar1 == 0) {
    DAT_0003e4ac = 1;
    iVar1 = FUN_0000e78c(&DAT_0003ef4c,&DAT_0001e48d);
    if (iVar1 == 0) {
      DAT_0003e4a0 = 1;
      return 0;
    }
  }
  return 1;
}
