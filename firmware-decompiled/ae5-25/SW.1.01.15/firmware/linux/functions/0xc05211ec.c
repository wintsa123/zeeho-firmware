// 功能：功能未能确认；块设备的入队路径（blk_mq_unfreeze_queue），调用 warn_slowpath_null、percpu_ref_reinit、__wake_up。
// 名称：blk_mq_unfreeze_queue
// 地址：0xc05211ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_unfreeze_queue(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)(param_1 + 0x39c);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2 + -1;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar3;
  if (iVar3 < 0) {
    if (DAT_c08347b8 == '\0') {
      DAT_c08347b8 = 1;
      warn_slowpath_null("block/blk-mq.c",0x6e);
      return;
    }
  }
  else if (iVar3 == 0) {
    percpu_ref_reinit(param_1 + 0x3d0);
    __wake_up(param_1 + 0x3c8,3,0,0);
    return;
  }
  return;
}
