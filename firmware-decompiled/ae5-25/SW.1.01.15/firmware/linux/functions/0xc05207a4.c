// 功能：功能未能确认；块设备的分配路径（__blk_mq_alloc_request），调用 blk_mq_get_tag、__blk_mq_tag_busy、warn_slowpath_null。
// 名称：__blk_mq_alloc_request
// 地址：0xc05207a4
// 组件：Linux
// 反编译器：Ghidra 12.2

int __blk_mq_alloc_request(int *param_1,int param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;

  iVar2 = blk_mq_get_tag();
  if (iVar2 == -1) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(*(int *)(*(int *)(param_1[3] + 0x54) + 0x54) + iVar2 * 4);
    if ((*(int *)(param_1[3] + 0x28) << 0x1e < 0) && (iVar4 = __blk_mq_tag_busy(), iVar4 != 0)) {
      *(undefined4 *)(iVar5 + 0x28) = 0x20000000;
      *(undefined4 *)(iVar5 + 0x2c) = 0;
      piVar3 = (int *)(param_1[3] + 0x84);
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
    }
    *(int *)(iVar5 + 0x98) = iVar2;
    iVar4 = *param_1;
    iVar7 = param_1[2];
    iVar2 = *(int *)(iVar4 + 0x204);
    *(int *)iVar5 = iVar5;
    *(int *)(iVar5 + 4) = iVar5;
    if (iVar2 << 0x12 < 0) {
      param_3 = param_3 | 0x2000000;
    }
    *(int *)(iVar5 + 0x18) = iVar4;
    *(int *)(iVar5 + 0x1c) = iVar7;
    if (7 < param_2) {
      warn_slowpath_null("block/blk-mq.c",0x98);
    }
    *(undefined4 *)(iVar5 + 0x20) = 0xffffffff;
    *(undefined4 *)(iVar5 + 0x74) = 0xffff8ad0;
    *(uint *)(iVar5 + 0x2c) = *(uint *)(iVar5 + 0x2c) & 0x1fffffff | param_2 << 0x1d;
    *(undefined4 *)(iVar5 + 0x48) = 0;
    *(uint *)(iVar5 + 0x28) = *(uint *)(iVar5 + 0x28) | param_3;
    *(undefined4 *)(iVar5 + 0x4c) = 0;
    *(undefined4 *)(iVar5 + 0x6c) = 0;
    *(undefined4 *)(iVar5 + 0x70) = 0;
    *(undefined4 *)(iVar5 + 0x78) = 0;
    *(int *)(iVar5 + 0x50) = iVar5 + 0x50;
    uVar8 = sched_clock();
    *(undefined8 *)(iVar5 + 0x80) = uVar8;
    uVar6 = (param_3 & 0xf) >> 3;
    *(undefined2 *)(iVar5 + 0x90) = 0;
    *(undefined4 *)(iVar5 + 0x94) = 0;
    *(undefined4 *)(iVar5 + 0x9c) = 0;
    *(undefined4 *)(iVar5 + 0xb8) = 0;
    *(undefined4 *)(iVar5 + 0xbc) = 0;
    *(undefined4 *)(iVar5 + 0xc0) = 0;
    *(undefined4 *)(iVar5 + 0xc4) = 0;
    *(undefined4 *)(iVar5 + 0xd4) = 0;
    *(undefined4 *)(iVar5 + 0xdc) = 0;
    *(undefined4 *)(iVar5 + 0xe0) = 0;
    *(undefined4 *)(iVar5 + 0xe4) = 0;
    *(undefined4 *)(iVar5 + 0x88) = 0;
    *(undefined4 *)(iVar5 + 0x8c) = 0;
    *(int *)(iVar5 + 0xb0) = iVar5 + 0xa0;
    *(int *)(iVar5 + 0xcc) = iVar5 + 0xcc;
    *(int *)(iVar5 + 0xd0) = iVar5 + 0xcc;
    if (param_2 == 0) {
      uVar6 = 1;
    }
    iVar7 = iVar7 + uVar6 * 4;
    *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + 1;
  }
  return iVar5;
}
