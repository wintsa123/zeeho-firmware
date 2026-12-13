// 功能：功能未能确认；可见返回表达式 0 < iVar1。
// 名称：lockref_get_not_zero
// 地址：0xc0536328
// 组件：Linux
// 反编译器：Ghidra 12.2

bool lockref_get_not_zero(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  if (0 < iVar1) {
    *param_1 = iVar1 + 1;
  }
  return 0 < iVar1;
}
