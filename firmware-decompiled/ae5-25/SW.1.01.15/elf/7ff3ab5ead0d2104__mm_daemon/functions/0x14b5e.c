// 功能：读取并返回 param_1 偏移 8 处的字段。
// 名称：FUN_00014b5e
// 地址：0x14b5e
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00014b5e(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}
