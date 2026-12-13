// 功能：功能未能确认；可见对 isspace 的调用。
// 名称：IsSpace
// 地址：0xb9ccc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::IsSpace(char) */

bool testing::internal::IsSpace(char param_1)

{
  int iVar1;

  iVar1 = isspace((uint)(byte)param_1);
  return iVar1 != 0;
}
