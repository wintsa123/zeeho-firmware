// 功能：功能未能确认；检查条件 *param_1 < 2。
// 名称：lockref_put_or_lock
// 地址：0xc0536358
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 lockref_put_or_lock(int *param_1)

{
  if (*param_1 < 2) {
    return 0;
  }
  *param_1 = *param_1 + -1;
  return 1;
}
