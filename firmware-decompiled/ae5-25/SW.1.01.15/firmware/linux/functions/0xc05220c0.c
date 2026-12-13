// 功能：功能未能确认；块设备的申请路径（blk_sq_make_request），调用 blk_queue_split、blk_plug_queued_count、blk_mq_map_request。
// 名称：blk_sq_make_request
// 地址：0xc05220c0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint blk_sq_make_request(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auStack_38 [4];
  int aiStack_34 [2];
  uint uStack_2c;
  int iStack_28;
  undefined4 uStack_24;

  uVar7 = *(uint *)(param_2 + 0xc);
  if (uVar7 >> 0x1d == 0) {
    uVar8 = 1;
  }
  else {
    uVar8 = (uVar7 & 0xf) >> 3;
  }
  uStack_2c = 0;
  aiStack_34[0] = param_2;
  blk_queue_split(param_1,aiStack_34,*(undefined4 *)(param_1 + 0x400));
  if ((uVar7 & 0x300) == 0) {
    if ((int)(*(uint *)(param_1 + 0x204) << 0x17) < 0) {
      uStack_2c = blk_plug_queued_count(param_1);
      piVar3 = (int *)blk_mq_map_request(param_1,aiStack_34[0],&iStack_28);
      iVar4 = aiStack_34[0];
      iVar1 = iStack_28;
      uVar2 = uStack_24;
    }
    else {
      iVar4 = blk_attempt_plug_merge
                        (param_1,aiStack_34[0],&uStack_2c,(*(uint *)(param_1 + 0x204) & 0x1ff) >> 8)
      ;
      if (iVar4 != 0) {
        return 0xffffffff;
      }
      piVar3 = (int *)blk_mq_map_request(param_1,aiStack_34[0],&iStack_28);
      iVar4 = aiStack_34[0];
      iVar1 = iStack_28;
      uVar2 = uStack_24;
    }
    if (piVar3 == (int *)0x0) {
      return 0xffffffff;
    }
    uVar9 = piVar3[0x26] | *(int *)(iVar1 + 0x80) << 0x10;
    iVar6 = *(int *)(*(int *)(((uint)auStack_38 & 0xffffe000) + 0xc) + 0x39c);
    aiStack_34[0] = iVar4;
    if (iVar6 != 0) {
      init_request_from_bio(piVar3,iVar4);
      blk_account_io_start(piVar3,1);
      if (0xf < uStack_2c) {
        blk_flush_plug_list(iVar6,0);
      }
      piVar5 = *(int **)(iVar6 + 0xc);
      *(int **)(iVar6 + 0xc) = piVar3;
      *piVar3 = iVar6 + 8;
      piVar3[1] = (int)piVar5;
      *piVar5 = (int)piVar3;
      return uVar9;
    }
    iStack_28 = iVar1;
    if (((*(int *)(iVar1 + 0x28) << 0x1f < 0) &&
        (-1 < *(int *)(*(int *)(iVar1 + 0x2c) + 0x204) << 0x17)) &&
       ((*(uint *)(iVar4 + 0xc) & 0x100e300) == 0)) {
      iVar6 = blk_mq_attempt_merge(*(int *)(iVar1 + 0x2c),uVar2,iVar4);
      if (iVar6 != 0) {
        __blk_mq_free_request(iVar1,uVar2,piVar3);
        return uVar9;
      }
      init_request_from_bio(piVar3,iVar4);
      blk_account_io_start(piVar3,1);
    }
    else {
      init_request_from_bio(piVar3,iVar4);
      blk_account_io_start(piVar3,1);
    }
    iVar4 = piVar3[7];
    piVar5 = *(int **)(iVar4 + 4);
    *(int **)(iVar4 + 4) = piVar3;
    *piVar3 = iVar4;
    piVar3[1] = (int)piVar5;
    *piVar5 = (int)piVar3;
    blk_mq_hctx_mark_pending(iVar1);
    uVar7 = 0;
  }
  else {
    uStack_2c = blk_plug_queued_count(param_1);
    iVar4 = blk_mq_map_request(param_1,aiStack_34[0],&iStack_28);
    if (iVar4 == 0) {
      return 0xffffffff;
    }
    uVar9 = *(uint *)(iVar4 + 0x98) | *(int *)(iStack_28 + 0x80) << 0x10;
    init_request_from_bio(iVar4,aiStack_34[0]);
    blk_account_io_start(iVar4,1);
    blk_insert_flush(iVar4);
    uVar7 = 1;
  }
  blk_mq_run_hw_queue(iStack_28,uVar8 ^ 1 | uVar7);
  return uVar9;
}
