// 功能：读取并返回 param_1 偏移 0x280 处的字段。
// 名称：task_gtime
// 地址：0xc0436550
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 task_gtime(int param_1)

{
  return *(undefined8 *)(param_1 + 0x280);
}
