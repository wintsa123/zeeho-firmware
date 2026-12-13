// 功能：返回表达式 (*(uint *)(param_1 + 0x68) & 7) >> 2 的值。
// 名称：freezer_parent_freezing_read
// 地址：0xc045b430
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045b438) */

uint freezer_parent_freezing_read(int param_1)

{
  return (*(uint *)(param_1 + 0x68) & 7) >> 2;
}
