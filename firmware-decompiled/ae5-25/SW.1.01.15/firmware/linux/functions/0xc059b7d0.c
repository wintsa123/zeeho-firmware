// 功能：递减 target 引用计数，归零时根据状态执行直接销毁或 transport 删除/device_del。
// 名称：scsi_target_reap_ref_put
// 地址：0xc059b7d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_target_reap_ref_put(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 + 0x150);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 != 0) {
    return;
  }
  if (*(int *)(param_1 + 0x174) == 1 || *(int *)(param_1 + 0x174) == 4) {
    scsi_target_destroy(param_1,0,0,param_4);
    return;
  }
  transport_remove_device(param_1 + 0x18);
  device_del(param_1 + 0x18);
  scsi_target_destroy(param_1);
  return;
}
