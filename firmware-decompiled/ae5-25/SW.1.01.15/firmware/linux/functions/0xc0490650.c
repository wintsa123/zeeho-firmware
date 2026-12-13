// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xc 处的操作。
// 名称：finish_no_open
// 地址：0xc0490650
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 finish_no_open(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return 1;
}
