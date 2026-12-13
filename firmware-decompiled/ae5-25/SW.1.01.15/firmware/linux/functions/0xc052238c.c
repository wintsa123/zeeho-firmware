// 功能：功能未能确认；块设备的申请路径（blk_mq_make_request），调用 blk_queue_split、blk_mq_map_request、init_request_from_bio。
// 名称：blk_mq_make_request
// 地址：0xc052238c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint blk_mq_make_request(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined1 auStack_48 [4];
  int aiStack_44 [2];
  undefined4 uStack_3c;
  int *piStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  uint uStack_28;
  undefined1 uStack_24;

  uVar6 = *(uint *)(param_2 + 0xc);
  if (uVar6 >> 0x1d == 0) {
    uVar8 = 1;
  }
  else {
    uVar8 = (uVar6 & 0xf) >> 3;
  }
  uStack_3c = 0;
  piStack_38 = (int *)0x0;
  aiStack_44[0] = param_2;
  blk_queue_split(param_1,aiStack_44,*(undefined4 *)(param_1 + 0x400));
  if ((uVar6 & 0x300) != 0) {
    iVar2 = blk_mq_map_request(param_1,aiStack_44[0],&iStack_34);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    uVar7 = *(uint *)(iVar2 + 0x98) | *(int *)(iStack_34 + 0x80) << 0x10;
    init_request_from_bio(iVar2,aiStack_44[0]);
    blk_account_io_start(iVar2,1);
    blk_insert_flush(iVar2);
    uVar6 = 1;
    goto LAB_c0522492;
  }
  if ((-1 < *(int *)(param_1 + 0x204) << 0x17) &&
     (iVar2 = blk_attempt_plug_merge(param_1,aiStack_44[0],&uStack_3c,&piStack_38), iVar2 != 0)) {
    return 0xffffffff;
  }
  piVar1 = (int *)blk_mq_map_request(param_1,aiStack_44[0],&iStack_34);
  iVar3 = iStack_34;
  iVar2 = aiStack_44[0];
  if (piVar1 == (int *)0x0) {
    return 0xffffffff;
  }
  iVar9 = *(int *)(*(int *)(((uint)auStack_48 & 0xffffe000) + 0xc) + 0x39c);
  uVar7 = piVar1[0x26] | *(int *)(iStack_34 + 0x80) << 0x10;
  if ((iVar9 == 0) || (*(int *)(param_1 + 0x204) << 0x17 < 0)) {
    iVar4 = *(int *)(iStack_34 + 0x28);
    if ((uVar8 != 0) && (-1 < iVar4 << 0x1b)) {
      init_request_from_bio(piVar1,aiStack_44[0]);
      blk_account_io_start(piVar1,1);
      if (iVar9 == 0) goto LAB_c052252c;
      goto LAB_c05224fe;
    }
  }
  else {
    iVar4 = *(int *)(iStack_34 + 0x28);
    if (-1 < iVar4 << 0x1b) {
      init_request_from_bio(piVar1,aiStack_44[0]);
      blk_account_io_start(piVar1,1);
LAB_c05224fe:
      if (piStack_38 == (int *)0x0) {
        piVar5 = *(int **)(iVar9 + 0xc);
      }
      else {
        if (iVar9 + 8 != *(int *)(iVar9 + 8)) {
          iVar2 = *piStack_38;
          piVar5 = (int *)piStack_38[1];
          *(int **)(iVar2 + 4) = piVar5;
          *piVar5 = iVar2;
          *piStack_38 = (int)piStack_38;
          piStack_38[1] = (int)piStack_38;
          piVar5 = *(int **)(iVar9 + 0xc);
          *(int **)(iVar9 + 0xc) = piVar1;
          *piVar1 = iVar9 + 8;
          piVar1[1] = (int)piVar5;
          *piVar5 = (int)piVar1;
          piVar1 = piStack_38;
LAB_c052252c:
          uVar6 = *(uint *)(iStack_34 + 8) & 1;
          if (uVar6 == 0) {
            iVar3 = piVar1[6];
            uVar8 = piVar1[0x26];
            iVar2 = *(int *)(*(int *)(iVar3 + 0x7c) +
                            *(int *)(*(int *)(iVar3 + 0x70) + *(int *)(piVar1[7] + 8) * 4) * 4);
            uStack_24 = 1;
            iVar9 = *(int *)(iVar2 + 0x80);
            piStack_2c = piVar1;
            uStack_28 = uVar6;
            iVar2 = (*(code *)**(undefined4 **)(iVar3 + 0x6c))(iVar2,&piStack_2c);
            if (iVar2 == 0) {
              return uVar8 | iVar9 << 0x10;
            }
            __blk_mq_requeue_request(piVar1);
            if (iVar2 == 2) {
              piVar1[0x27] = -5;
              blk_mq_end_request();
              return 0xffffffff;
            }
          }
          blk_mq_insert_request(piVar1,0,1);
          return uVar7;
        }
        piVar5 = *(int **)(iVar9 + 0xc);
      }
      *(int **)(iVar9 + 0xc) = piVar1;
      *piVar1 = iVar9 + 8;
      piVar1[1] = (int)piVar5;
      *piVar5 = (int)piVar1;
      return uVar7;
    }
  }
  if (((iVar4 << 0x1f < 0) && (-1 < *(int *)(*(int *)(iStack_34 + 0x2c) + 0x204) << 0x17)) &&
     ((*(uint *)(aiStack_44[0] + 0xc) & 0x100e300) == 0)) {
    iVar9 = blk_mq_attempt_merge(*(int *)(iStack_34 + 0x2c),uStack_30,aiStack_44[0]);
    if (iVar9 != 0) {
      __blk_mq_free_request(iVar3,uStack_30,piVar1);
      return uVar7;
    }
    init_request_from_bio(piVar1,iVar2);
    blk_account_io_start(piVar1,1);
  }
  else {
    init_request_from_bio(piVar1,aiStack_44[0]);
    blk_account_io_start(piVar1,1);
  }
  iVar2 = piVar1[7];
  piVar5 = *(int **)(iVar2 + 4);
  *(int **)(iVar2 + 4) = piVar1;
  *piVar1 = iVar2;
  piVar1[1] = (int)piVar5;
  *piVar5 = (int)piVar1;
  blk_mq_hctx_mark_pending(iVar3);
  uVar6 = 0;
LAB_c0522492:
  blk_mq_run_hw_queue(iStack_34,uVar8 ^ 1 | uVar6);
  return uVar7;
}
