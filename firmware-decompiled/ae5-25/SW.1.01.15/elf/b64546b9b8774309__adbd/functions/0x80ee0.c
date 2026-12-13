// 功能：将 param_2 写入 param_1 偏移 0x18 处的字段。
// 名称：FUN_00080ee0
// 地址：0x80ee0
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00080ee0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x18) = param_2;
  return;
}
