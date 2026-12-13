// 功能：功能未能确认。
// 名称：nl_cache_get_next
// 地址：0x180dc
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_cache_get_next(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 8)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0xc) + -0xc;
  }
  return iVar1;
}
