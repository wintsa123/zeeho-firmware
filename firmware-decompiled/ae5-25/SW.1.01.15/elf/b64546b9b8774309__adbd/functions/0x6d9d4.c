// 功能：功能未能确认；函数体调用了 FUN_000295ac。
// 名称：FUN_0006d9d4
// 地址：0x6d9d4
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0006d9d4(void)

{
  int iVar1;

  FUN_000295ac(9,0x1e,"eng_list.c",0xc4);
  iVar1 = DAT_000e4dcc;
  if (DAT_000e4dcc != 0) {
    *(int *)(DAT_000e4dcc + 0x58) = *(int *)(DAT_000e4dcc + 0x58) + 1;
  }
  FUN_000295ac(10,0x1e,"eng_list.c",0xcb);
  return iVar1;
}
