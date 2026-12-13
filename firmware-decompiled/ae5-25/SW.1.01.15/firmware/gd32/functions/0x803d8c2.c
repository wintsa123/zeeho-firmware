// 功能：将 0 写入 param_1 偏移 0x10 处的字段。
// 名称：FUN_0803d8c2
// 地址：0x803d8c2
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803d8c2(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}
