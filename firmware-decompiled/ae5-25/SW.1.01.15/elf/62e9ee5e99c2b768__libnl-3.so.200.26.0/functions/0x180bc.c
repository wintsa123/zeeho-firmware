// 功能：功能未能确认。
// 名称：nl_cache_get_first
// 地址：0x180bc
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_cache_get_first(int *param_1)

{
  int iVar1;

  if (param_1 == (int *)*param_1) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)((int *)*param_1 + -3);
  }
  return iVar1;
}
