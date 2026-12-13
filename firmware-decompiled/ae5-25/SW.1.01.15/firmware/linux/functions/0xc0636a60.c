// 功能：功能未能确认；可见对 rfc2863_policy 的调用。
// 名称：linkwatch_init_dev
// 地址：0xc0636a60
// 组件：Linux
// 反编译器：Ghidra 12.2

void linkwatch_init_dev(int param_1)

{
  if ((*(int *)(param_1 + 0x30) << 0x1d < 0) || (*(int *)(param_1 + 0x30) << 0x1b < 0)) {
    rfc2863_policy();
    return;
  }
  return;
}
