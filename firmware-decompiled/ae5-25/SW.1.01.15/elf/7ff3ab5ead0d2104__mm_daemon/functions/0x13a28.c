// 功能：读取并返回 param_1 偏移 4 处的字段。
// 名称：FUN_00013a28
// 地址：0x13a28
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00013a28(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}
