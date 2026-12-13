// 功能：功能未能确认；可见对 kfree 的调用。
// 名称：free_map
// 地址：0xc05acedc
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_map(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    kfree();
  }
  kfree(param_1);
  return;
}
