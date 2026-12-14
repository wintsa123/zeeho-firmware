// 功能：保存 checkpoint：先校验对象/块/空闲 chunk，打开写入流并写起始标记，依次写出设备信息、块状态数组、chunk 位图、对象头与 tnode 树（含端序处理），写结束标记、校验和并关闭，成功时置 dev+0xec=1 返回 1，失败清理并返回 0。
// 名称：yaffs_checkpoint_save
// 地址：0xc04f867c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint yaffs_checkpoint_save(int param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  uint uStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;

  if ((int)(DAT_c081a3c0 << 0x10) < 0) {
    printk(&DAT_c075ce78,*(undefined4 *)(param_1 + 0xec));
  }
  yaffs_verify_objects(param_1);
  yaffs_verify_blocks(param_1);
  yaffs_verify_free_chunks(param_1);
  uVar12 = *(uint *)(param_1 + 0xec);
  if (uVar12 != 0) goto LAB_c04f86b0;
  yaffs2_checkpt_invalidate(param_1);
  if ((*(int *)(param_1 + 0x34) == 0) ||
     (iVar3 = yaffs2_checkpt_required_part_0(param_1), iVar3 == 0)) {
    if ((int)(DAT_c081a3c0 << 0x10) < 0) {
      printk(&DAT_c075cea4);
    }
LAB_c04f86e4:
    yaffs_checkpt_close(param_1);
  }
  else {
    iVar3 = yaffs2_checkpt_open(param_1,1);
    if (iVar3 == 0) goto LAB_c04f86e4;
    if ((int)(DAT_c081a3c0 << 0x10) < 0) {
      printk(&DAT_c075cec8);
    }
    iVar3 = yaffs2_wr_checkpt_validity_marker(param_1,1);
    if (iVar3 == 0) goto LAB_c04f86e4;
    if ((int)(DAT_c081a3c0 << 0x10) < 0) {
      printk(&DAT_c075ceec);
    }
    uStack_4c = *(undefined4 *)(param_1 + 0x14c);
    uStack_48 = *(undefined4 *)(param_1 + 0x150);
    uStack_44 = *(undefined4 *)(param_1 + 0x154);
    uStack_40 = *(uint *)(param_1 + 0xd70);
    uStack_3c = *(undefined4 *)(param_1 + 0xdc8);
    uStack_38 = *(undefined4 *)(param_1 + 0xdcc);
    uStack_34 = *(undefined4 *)(param_1 + 0xdd0);
    uStack_30 = *(undefined4 *)(param_1 + 0xe14);
    iVar9 = *(int *)(param_1 + 0xf4);
    iVar3 = *(int *)(param_1 + 0xf8);
    uStack_50 = 0x24;
    if (*(int *)(param_1 + 0xf0) != 0) {
      yaffs2_do_endian_checkpt_dev_part_0(&uStack_50);
    }
    iVar4 = yaffs2_checkpt_wr(param_1,&uStack_50,0x24);
    if (iVar4 != 0x24) goto LAB_c04f86e4;
    uVar13 = (iVar3 + 1) - iVar9;
    if (*(int *)(param_1 + 0xf0) == 0) {
      iVar3 = yaffs2_checkpt_wr(param_1,*(undefined4 *)(param_1 + 0x13c),uVar13 * 8);
      bVar2 = uVar13 * 8 == iVar3;
LAB_c04f87c6:
      if (!bVar2) goto LAB_c04f86e4;
    }
    else {
      uVar10 = 0;
      if (uVar13 != 0) {
        do {
          puVar7 = (uint *)(*(int *)(param_1 + 0x13c) + uVar10 * 8);
          uVar10 = uVar10 + 1;
          uVar5 = *puVar7;
          uVar6 = puVar7[1];
          uStack_58 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                      uVar5 >> 0x18;
          uStack_54 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                      uVar6 >> 0x18;
          iVar3 = yaffs2_checkpt_wr(param_1,&uStack_58,8);
          bVar2 = iVar3 == 8;
        } while (uVar10 < uVar13 && bVar2);
        goto LAB_c04f87c6;
      }
    }
    iVar9 = *(int *)(param_1 + 0x148) * uVar13;
    iVar3 = yaffs2_checkpt_wr(param_1,*(undefined4 *)(param_1 + 0x140),iVar9);
    if (iVar9 != iVar3) goto LAB_c04f86e4;
    if ((int)(DAT_c081a3c0 << 0x10) < 0) {
      printk(&DAT_c075cf10);
    }
    piVar11 = (int *)(param_1 + 0x16c);
    iVar3 = 0;
    do {
      bVar2 = true;
      for (piVar8 = (int *)*piVar11; piVar11 != piVar8; piVar8 = (int *)*piVar8) {
        if (-1 < (int)((uint)*(byte *)((int)piVar8 + -0xb) << 0x1e)) {
          uStack_4c = piVar8[9];
          uStack_48 = 0;
          if (piVar8[4] != 0) {
            uStack_48 = *(undefined4 *)(piVar8[4] + 0x30);
          }
          uStack_44 = piVar8[7];
          uVar13 = piVar8[0x16];
          uStack_40 = uStack_40 & 0xfffe0000 | uVar13 & 7 | (*(byte *)(piVar8 + -3) & 1) << 3 |
                      ((*(byte *)(piVar8 + -3) & 3) >> 1) << 4 |
                      ((*(byte *)(piVar8 + -3) & 7) >> 2) << 5 |
                      ((*(byte *)(piVar8 + -3) & 0xf) >> 3) << 6 |
                      ((*(byte *)(piVar8 + -3) & 0x1f) >> 4) << 7 |
                      ((*(byte *)(piVar8 + -3) & 0x3f) >> 5) << 8 |
                      (uint)*(byte *)((int)piVar8 + -10) << 9;
          uStack_3c = piVar8[8];
          if (uVar13 == 1) {
            uStack_38 = piVar8[0x17];
            uStack_34 = piVar8[0x18];
          }
          else if (uVar13 == 4) {
            uStack_38 = piVar8[0x18];
            uStack_34 = 0;
          }
          uStack_50 = 0x20;
          if ((int)(DAT_c081a3c0 << 0x10) < 0) {
            printk(&DAT_c075cf34,uStack_4c,uStack_48,uVar13 & 7,uStack_44,piVar8 + -3);
          }
          if (*(int *)(param_1 + 0xf0) != 0) {
            yaffs2_do_endian_checkpt_obj_part_0(&uStack_50);
          }
          iVar9 = yaffs2_checkpt_wr(param_1,&uStack_50,0x20);
          if (iVar9 == 0x20) {
            if (piVar8[0x16] == 1) {
              uStack_58 = 0xffffffff;
              iVar9 = yaffs2_checkpt_tnode_worker(piVar8 + -3,piVar8[0x1e],piVar8[0x1d],0);
              bVar2 = false;
              if (iVar9 != 0) {
                iVar9 = yaffs2_checkpt_wr(piVar8[-1],&uStack_58,4);
                bVar2 = iVar9 == 4;
              }
            }
            else {
              bVar2 = true;
            }
          }
          else {
            bVar2 = false;
          }
        }
      }
      iVar3 = iVar3 + 1;
      piVar11 = piVar11 + 3;
      bVar1 = bVar2;
      if (0xff < iVar3) {
        bVar1 = false;
      }
    } while (bVar1);
    uStack_4c = 0xffffffff;
    uStack_48 = 0xffffffff;
    uStack_44 = 0xffffffff;
    uStack_40 = 0xffffffff;
    uStack_3c = 0xffffffff;
    uStack_38 = 0xffffffff;
    uStack_34 = 0xffffffff;
    uStack_50 = 0x20;
    if (*(int *)(param_1 + 0xf0) != 0) {
      yaffs2_do_endian_checkpt_obj_part_0(&uStack_50);
    }
    if ((!bVar2) || (iVar3 = yaffs2_checkpt_wr(param_1,&uStack_50,0x20), iVar3 != 0x20))
    goto LAB_c04f86e4;
    if ((int)(DAT_c081a3c0 << 0x10) < 0) {
      printk(&DAT_c075cec8);
    }
    iVar3 = yaffs2_wr_checkpt_validity_marker(param_1,0);
    if (iVar3 == 0) goto LAB_c04f86e4;
    yaffs2_get_checkpt_sum(param_1,&uStack_50);
    yaffs_do_endian_u32(param_1,&uStack_50);
    iVar3 = yaffs2_checkpt_wr(param_1,&uStack_50,4);
    if (iVar3 != 4) goto LAB_c04f86e4;
    iVar3 = yaffs_checkpt_close(param_1);
    uVar12 = (uint)(iVar3 != 0);
  }
  *(uint *)(param_1 + 0xec) = uVar12;
LAB_c04f86b0:
  if ((DAT_c081a3c0 & 0x808000) != 0) {
    printk(&DAT_c075cf80,uVar12);
    uVar12 = *(uint *)(param_1 + 0xec);
  }
  return uVar12;
}
