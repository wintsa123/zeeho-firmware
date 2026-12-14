// 功能：实现 mtdev_empty：检查条件或比较数据并返回判断结果；读写参数对象字段，使用常量 0x154、0x402c、0x4030，返回处理结果。
// 名称：mtdev_empty
// 地址：0x11c4c
// 组件：libmtdev.so
// 反编译器：Ghidra 12.2

bool mtdev_empty(int param_1)

{
  return *(int *)(*(int *)(param_1 + 0x154) + 0x402c) ==
         *(int *)(*(int *)(param_1 + 0x154) + 0x4030);
}
