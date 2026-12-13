// 功能：读取并返回 param_1 偏移 0xc 处的字段。
// 名称：FUN_00014d9c
// 地址：0x14d9c
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00014d9c(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}
