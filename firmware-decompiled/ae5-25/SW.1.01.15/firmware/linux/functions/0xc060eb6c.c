// 功能：返回表达式 (*(uint *)(param_1 + 0x14) & 0x3f) >> 5 的值。
// 名称：binder_has_thread_work.part.0
// 地址：0xc060eb6c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint binder_has_thread_work_part_0(int param_1)

{
  return (*(uint *)(param_1 + 0x14) & 0x3f) >> 5;
}
