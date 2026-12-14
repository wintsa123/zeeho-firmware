// 功能：对外接口 kstrtoull：把字符串按 base 解析为无符号 64 位整数写入输出参数并返回错误码。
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
