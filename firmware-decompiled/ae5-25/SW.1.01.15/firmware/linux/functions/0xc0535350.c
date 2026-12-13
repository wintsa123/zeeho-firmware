// 功能：功能未能确认；可见对 simple_strtoull 的调用。
// 名称：simple_strtol
// 地址：0xc0535350
// 组件：Linux
// 反编译器：Ghidra 12.2

int simple_strtol(char *param_1)

{
  int iVar1;

  if (*param_1 == '-') {
    iVar1 = simple_strtoull(param_1 + 1);
    return -iVar1;
  }
  iVar1 = simple_strtoull();
  return iVar1;
}
