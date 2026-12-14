// 功能：rt_cpu_seq 的 next 回调：若位置小于 1 则推进到位置 1 并返回 per-CPU 路由统计指针，否则返回 NULL 结束遍历。
// 名称：rt_cpu_seq_next
// 地址：0xc064fc58
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * rt_cpu_seq_next(undefined4 param_1,undefined4 param_2,int *param_3)

{
  if (*param_3 < 1) {
    *param_3 = 1;
    param_3[1] = 0;
    return &DAT_c082fef8;
  }
  return (undefined4 *)0x0;
}
