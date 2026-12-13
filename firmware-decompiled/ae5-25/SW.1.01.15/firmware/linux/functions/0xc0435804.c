// 功能：功能未能确认；可见对 tg_set_cfs_bandwidth 的调用。
// 名称：tg_set_cfs_quota
// 地址：0xc0435804
// 组件：Linux
// 反编译器：Ghidra 12.2

void tg_set_cfs_quota(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 unaff_r5;

  if (-1 < param_2) {
    uVar1 = (undefined4)((longlong)param_2 * 1000);
    unaff_r5 = (undefined4)((ulonglong)((longlong)param_2 * 1000) >> 0x20);
  }
  else {
    uVar1 = 0xffffffff;
  }
  if (-1 >= param_2) {
    unaff_r5 = 0xffffffff;
  }
  tg_set_cfs_bandwidth
            (param_1,param_2,*(undefined4 *)(param_1 + 0xf0),*(undefined4 *)(param_1 + 0xf4),uVar1,
             unaff_r5);
  return;
}
