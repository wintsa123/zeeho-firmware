// 功能：将 param_2 写入 param_1 偏移 0x14 处的字段。
// 名称：FUN_00012d3c
// 地址：0x12d3c
// 组件：procrank
// 反编译器：Ghidra 12.2

void FUN_00012d3c(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}
