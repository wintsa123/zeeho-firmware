// 功能：功能未能确认；块设备的映射路径（blk_rq_map_user_iov），调用 iov_iter_alignment、iov_iter_gap_alignment、bio_copy_user_iov。
// 名称：blk_rq_map_user_iov
// 地址：0xc051e518
// 组件：Linux
// 反编译器：Ghidra 12.2

uint blk_rq_map_user_iov(int param_1,int param_2,int param_3,uint *param_4,undefined4 param_5)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;

  uVar5 = 0x1ff;
  if (param_1 != 0) {
    uVar5 = *(uint *)(param_1 + 0x284);
  }
  if ((*param_4 & 0xe) == 0) {
    if ((param_3 == 0) &&
       (uVar6 = *(uint *)(param_1 + 0x280), uVar2 = iov_iter_alignment(param_4),
       ((uVar6 | uVar5) & uVar2) == 0)) {
      uVar5 = *(uint *)(param_1 + 0x2f8);
      if (uVar5 == 0) {
        bVar7 = false;
      }
      else {
        uVar2 = iov_iter_gap_alignment(param_4);
        bVar7 = (uVar2 & uVar5) != 0;
      }
    }
    else {
      bVar7 = true;
    }
    uStack_40 = *param_4;
    uStack_3c = param_4[1];
    uStack_38 = param_4[2];
    uStack_34 = param_4[3];
    iVar4 = 0;
    uStack_30 = param_4[4];
    uStack_2c = param_4[5];
    do {
      if (bVar7) {
        uVar5 = bio_copy_user_iov(*(undefined4 *)(param_2 + 0x18),param_3,&uStack_40,param_5);
        if (uVar5 < 0xfffff001) goto LAB_c051e570;
LAB_c051e612:
        if (uVar5 != 0) {
LAB_c051e5ee:
          blk_rq_unmap_user(iVar4);
          goto LAB_c051e5f6;
        }
      }
      else {
        uVar5 = bio_map_user_iov(*(undefined4 *)(param_2 + 0x18),&uStack_40,param_5);
        if (0xfffff000 < uVar5) goto LAB_c051e612;
LAB_c051e570:
        if (param_3 == 0) {
          iov_iter_advance(&uStack_40,*(undefined4 *)(uVar5 + 0x20));
        }
        else {
          if (*(int *)(param_3 + 0x10) != 0) {
            *(ushort *)(uVar5 + 0x10) = *(ushort *)(uVar5 + 0x10) | 0x20;
          }
          iov_iter_advance(&uStack_40,*(undefined4 *)(uVar5 + 0x20));
          *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + *(int *)(uVar5 + 0x20);
        }
        *(ushort *)(uVar5 + 0x10) = *(ushort *)(uVar5 + 0x10) | 0x100;
        piVar3 = (int *)(uVar5 + 0x54);
        HintPreloadData(piVar3);
        do {
          ExclusiveAccess(piVar3);
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = *piVar3 + 1;
        uVar2 = blk_rq_append_bio(param_2,uVar5);
        if (uVar2 != 0) {
          bio_endio(uVar5);
          __blk_rq_unmap_user(uVar5);
          bio_put(uVar5);
          uVar5 = uVar2;
          goto LAB_c051e5ee;
        }
      }
      if (iVar4 == 0) {
        iVar4 = *(int *)(param_2 + 0x40);
      }
    } while (uStack_38 != 0);
    uVar5 = 0;
    if (-1 < (int)((uint)*(ushort *)(iVar4 + 0x10) << 0x1b)) {
      *(uint *)(param_2 + 0x28) = *(uint *)(param_2 + 0x28) | 0x800000;
      return 0;
    }
  }
  else {
    uVar5 = 0xffffffea;
LAB_c051e5f6:
    *(undefined4 *)(param_2 + 0x40) = 0;
  }
  return uVar5;
}
