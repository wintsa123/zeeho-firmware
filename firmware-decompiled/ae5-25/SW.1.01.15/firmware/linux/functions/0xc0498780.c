// 功能：功能未能确认；可见对 mntget、lockref_get 的调用。
// 名称：path_get
// 地址：0xc0498780
// 组件：Linux
// 反编译器：Ghidra 12.2

void path_get(undefined4 *param_1)

{
  mntget(*param_1);
  if (param_1[1] == 0) {
    return;
  }
  lockref_get(param_1[1] + 0x54);
  return;
}
