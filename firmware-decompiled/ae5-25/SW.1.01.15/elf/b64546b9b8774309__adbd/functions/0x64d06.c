// 功能：读取并返回 param_1 偏移 0xc 处的字段。
// 名称：FUN_00064d06
// 地址：0x64d06
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00064d06(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}
