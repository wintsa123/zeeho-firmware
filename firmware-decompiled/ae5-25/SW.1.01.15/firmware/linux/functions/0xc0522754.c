// 功能：功能未能确认；块设备的释放路径（blk_mq_free_queue），调用 mutex_lock、mutex_unlock、blk_mq_update_tag_set_depth。
// 名称：blk_mq_free_queue
// 地址：0xc0522754
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_free_queue(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;

  iVar6 = *(int *)(param_1 + 0x3f4);
  mutex_lock(&DAT_c081c748);
  piVar3 = *(int **)(param_1 + 0x3f0);
  iVar1 = *(int *)(param_1 + 0x3ec);
  *(int **)(iVar1 + 4) = piVar3;
  *piVar3 = iVar1;
  *(int *)(param_1 + 0x3ec) = param_1 + 0x3ec;
  *(int *)(param_1 + 0x3f0) = param_1 + 0x3ec;
  mutex_unlock(&DAT_c081c748);
  iVar4 = *(int *)(param_1 + 0x3f4);
  mutex_lock(iVar4 + 0x2c);
  iVar1 = *(int *)(param_1 + 0x3f8);
  piVar3 = *(int **)(param_1 + 0x3fc);
  *(int **)(iVar1 + 4) = piVar3;
  *piVar3 = iVar1;
  *(int *)(param_1 + 0x3f8) = param_1 + 0x3f8;
  *(int *)(param_1 + 0x3fc) = param_1 + 0x3f8;
  if (((int *)(iVar4 + 0x38) != *(int **)(iVar4 + 0x38)) &&
     (*(int *)(iVar4 + 0x38) == *(int *)(iVar4 + 0x3c))) {
    uVar7 = *(uint *)(iVar4 + 0x20) & 0xfffffffd;
    *(uint *)(iVar4 + 0x20) = uVar7;
    blk_mq_update_tag_set_depth(iVar4,0,*(int *)(iVar4 + 0x38),uVar7,param_4);
  }
  mutex_unlock(iVar4 + 0x2c);
  uVar7 = *(uint *)(iVar6 + 8);
  if ((*(int *)(param_1 + 0x80) != 0) && (uVar2 = **(undefined4 **)(param_1 + 0x7c), uVar7 != 0)) {
    uVar5 = 0;
    do {
      blk_mq_exit_hctx_constprop_0(iVar6,uVar2,uVar5);
      uVar5 = uVar5 + 1;
      if (*(uint *)(param_1 + 0x80) <= uVar5) {
        return;
      }
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x7c) + uVar5 * 4);
    } while (uVar7 != uVar5);
  }
  return;
}
