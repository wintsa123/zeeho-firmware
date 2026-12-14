// 功能：补充 CFS 带宽周期配额：用 sched_clock_cpu 取当前时间作为新的 expires，把 quota 预算重新写入 cfs_bandwidth 的 runtime 字段。
// 名称：__refill_cfs_bandwidth_runtime
// 地址：0xc0437de0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __refill_cfs_bandwidth_runtime(longlong *param_1)

{
  longlong lVar1;

  if (*(int *)((int)param_1 + 0xc) == -1 && (int)param_1[1] == -1) {
    return;
  }
  lVar1 = sched_clock_cpu(0);
  *(int *)(param_1 + 2) = (int)param_1[1];
  *(undefined4 *)((int)param_1 + 0x14) = *(undefined4 *)((int)param_1 + 0xc);
  param_1[4] = lVar1 + *param_1;
  return;
}
