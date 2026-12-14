// 功能：写入 CPU cgroup CFS period：校验周期范围后调用 tg_set_cfs_bandwidth 更新调度周期，返回错误码。
// 名称：cpu_cfs_period_write_u64
// 地址：0xc0433e0c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0433e10) */

undefined4 cpu_cfs_period_write_u64(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  if (param_3 < 0) {
    return 0xffffffea;
  }
  uVar1 = tg_set_cfs_bandwidth
                    (param_1,param_2,(int)((longlong)param_3 * 1000),
                     (int)((ulonglong)((longlong)param_3 * 1000) >> 0x20),
                     *(undefined4 *)(param_1 + 0xf8),*(undefined4 *)(param_1 + 0xfc));
  return uVar1;
}
