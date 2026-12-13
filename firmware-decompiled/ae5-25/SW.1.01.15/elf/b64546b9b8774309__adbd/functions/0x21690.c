// 功能：读取并返回 param_1 偏移 4 处的字段。
// 名称：FUN_00021690
// 地址：0x21690
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00021690(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}
