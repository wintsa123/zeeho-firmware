// 功能：功能未能确认。
// 名称：hal_is_mimo_support
// 地址：0x9834e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool hal_is_mimo_support(int param_1)

{
  if (*(char *)(*(int *)(param_1 + 0x44f0) + 99) == '\x01') {
    return *(char *)(*(int *)(param_1 + 0x44f0) + 100) != '\x01';
  }
  return true;
}
