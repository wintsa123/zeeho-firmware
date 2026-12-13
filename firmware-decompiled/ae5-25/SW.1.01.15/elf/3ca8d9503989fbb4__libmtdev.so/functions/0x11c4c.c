// 功能：功能未能确认。
// 名称：mtdev_empty
// 地址：0x11c4c
// 组件：libmtdev.so
// 反编译器：Ghidra 12.2

bool mtdev_empty(int param_1)

{
  return *(int *)(*(int *)(param_1 + 0x154) + 0x402c) ==
         *(int *)(*(int *)(param_1 + 0x154) + 0x4030);
}
