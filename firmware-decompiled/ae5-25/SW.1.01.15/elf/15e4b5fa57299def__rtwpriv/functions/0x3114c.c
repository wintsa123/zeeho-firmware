// 功能：功能未能确认。
// 名称：FUN_0003114c
// 地址：0x3114c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0003114c(void)

{
  int iVar1;

  iVar1 = thunk_FUN_00030d54();
  return *(int *)(iVar1 + 0x4c) + (uint)*(byte *)(*(int *)(iVar1 + 0x4c) + 7) * 4 + 8;
}
