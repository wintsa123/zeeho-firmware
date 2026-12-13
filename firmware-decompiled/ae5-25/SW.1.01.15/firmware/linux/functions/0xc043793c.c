// 功能：功能未能确认；可见对 throttle_cfs_rq 的调用。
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
