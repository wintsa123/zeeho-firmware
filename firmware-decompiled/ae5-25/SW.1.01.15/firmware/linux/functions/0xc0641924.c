// 功能：功能未能确认；可见对 gnet_stats_start_copy、gnet_stats_start_copy_compat 的调用。
// 名称：tcf_action_copy_stats
// 地址：0xc0641924
// 组件：Linux
// 反编译器：Ghidra 12.2

int tcf_action_copy_stats(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_58 [72];

  if (param_2 == 0) {
    return -1;
  }
  if (param_3 == 0) {
    iVar1 = gnet_stats_start_copy(param_1,4,param_2 + 0x88,auStack_58,5);
  }
  else {
    if (*(int *)(param_2 + 4) != 7) {
      return 0;
    }
    iVar1 = gnet_stats_start_copy_compat(param_1,0,3,4,param_2 + 0x88,auStack_58,9);
  }
  if (-1 < iVar1) {
    iVar1 = gnet_stats_copy_basic(0,auStack_58,*(undefined4 *)(param_2 + 0x90),param_2 + 0x58);
    if (((-1 < iVar1) &&
        (iVar1 = gnet_stats_copy_rate_est(auStack_58,param_2 + 0x58,param_2 + 0x78), -1 < iVar1)) &&
       (iVar1 = gnet_stats_copy_queue
                          (auStack_58,*(undefined4 *)(param_2 + 0x94),(undefined4 *)(param_2 + 100),
                           *(undefined4 *)(param_2 + 100)), -1 < iVar1)) {
      iVar1 = gnet_stats_finish_copy(auStack_58);
      return iVar1 >> 0x1f;
    }
  }
  return -1;
}
