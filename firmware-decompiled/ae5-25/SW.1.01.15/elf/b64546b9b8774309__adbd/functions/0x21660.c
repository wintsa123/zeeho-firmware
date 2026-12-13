// 功能：读取并返回 param_1 偏移 0x40 处的字段。
// 名称：FUN_00021660
// 地址：0x21660
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00021660(int param_1)

{
  return *(undefined4 *)(param_1 + 0x40);
}
