// 功能：检查 cfs_rq 带宽余额：仅当存在带宽配置、throttle_count<=0 且 runtime_remaining<=0 时调用 throttle_cfs_rq 限流并返回 1，其余情况返回 0。
// 名称：FUN_c043793c
// 地址：0xc043793c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 FUN_c043793c(int param_1)

{
  if (*(int *)(param_1 + 0x54) != 0) {
    if (*(int *)(param_1 + 100) < (int)(uint)(*(int *)(param_1 + 0x60) == 0)) {
      throttle_cfs_rq();
      return 1;
    }
  }
  return 0;
}
