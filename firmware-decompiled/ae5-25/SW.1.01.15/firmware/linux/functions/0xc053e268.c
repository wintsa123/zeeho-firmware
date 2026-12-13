// 功能：功能未能确认；可见对 _kstrtoull 的调用。
// 名称：kstrtoull
// 地址：0xc053e268
// 组件：Linux
// 反编译器：Ghidra 12.2

void kstrtoull(char *param_1)

{
  if (*param_1 == '+') {
    param_1 = param_1 + 1;
  }
  _kstrtoull(param_1);
  return;
}
