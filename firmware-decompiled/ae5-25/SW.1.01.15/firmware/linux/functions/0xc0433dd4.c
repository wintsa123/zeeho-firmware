// 功能：功能未能确认；可见对 tg_set_cfs_bandwidth 的调用。
// 名称：cpu_cfs_quota_write_s64
// 地址：0xc0433dd4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0433dda) */

void cpu_cfs_quota_write_s64(int param_1,undefined4 param_2,int param_3)

{
  longlong lVar1;
  undefined4 unaff_r5;

  lVar1 = CONCAT44(unaff_r5,param_3);
  if (-1 < param_3) {
    param_2 = 1000;
    lVar1 = (longlong)param_3 * 1000;
  }
  if (-1 >= param_3) {
    lVar1 = -1;
  }
  tg_set_cfs_bandwidth
            (param_1,param_2,*(undefined4 *)(param_1 + 0xf0),*(undefined4 *)(param_1 + 0xf4),lVar1);
  return;
}
