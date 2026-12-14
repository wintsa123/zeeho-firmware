// 功能：向输出写入十字节版本文本 BT.0.00.01 并返回零。
// 名称：FUN_08014964
// 地址：0x8014964
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08014964(undefined4 *param_1)

{
  *param_1 = 0x302e5442;
  param_1[1] = 0x2e30302e;
  *(undefined2 *)(param_1 + 2) = 0x3130;
  return 0;
}
