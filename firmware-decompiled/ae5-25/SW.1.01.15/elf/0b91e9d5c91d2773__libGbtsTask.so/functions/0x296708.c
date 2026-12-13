// 功能：读取并返回 param_1 偏移 6 处的字段。
// 名称：FUN_00296708
// 地址：0x296708
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined2 FUN_00296708(int param_1)

{
  return *(undefined2 *)(param_1 + 6);
}
