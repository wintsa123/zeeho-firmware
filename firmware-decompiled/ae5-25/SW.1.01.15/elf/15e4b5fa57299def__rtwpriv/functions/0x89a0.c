// 功能：功能未能确认；函数体调用了 FUN_0000a47c。
// 名称：FUN_000089a0
// 地址：0x89a0
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_000089a0(void)

{
  int iVar1;
  uint local_c;

  local_c = 0;
  while( true ) {
    if (2 < local_c) {
      return -1;
    }
    iVar1 = FUN_0000a47c(*(undefined4 *)(&DAT_00031b68 + local_c * 4),2,0);
    if (-1 < iVar1) break;
    local_c = local_c + 1;
  }
  return iVar1;
}
