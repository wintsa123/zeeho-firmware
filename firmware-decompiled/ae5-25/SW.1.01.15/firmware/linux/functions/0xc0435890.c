// 功能：设置 cgroup CFS 带宽周期：将 period 参数换算为微秒后调用 tg_set_cfs_bandwidth，更新该任务组的配额周期。
// 名称：tg_set_cfs_period
// 地址：0xc0435890
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tg_set_cfs_period(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 < 0) {
    return 0xffffffea;
  }
  uVar1 = tg_set_cfs_bandwidth
                    (param_1,param_2,(int)((longlong)param_2 * 1000),
                     (int)((ulonglong)((longlong)param_2 * 1000) >> 0x20),
                     *(undefined4 *)(param_1 + 0xf8),*(undefined4 *)(param_1 + 0xfc));
  return uVar1;
}
