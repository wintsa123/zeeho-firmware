// 功能：把文件缩短到指定大小：换算新大小所在 chunk，删除超出范围的 chunk 与 tnode 映射，若末尾存在部分页则读改写截断并清零尾部，更新对象大小/缓存大小并裁剪稀疏 tnode。
// 名称：yaffs_resize_file_down
// 地址：0xc04f3f60
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_resize_file_down(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar6;
  int *piVar5;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  uint uStack_88;
  uint uStack_84;
  undefined1 auStack_70 [76];

  iVar7 = *(int *)(param_1 + 8);
  uVar10 = *(uint *)(iVar7 + 0xd8);
  iVar9 = *(int *)(iVar7 + 0xdc);
  uVar11 = 0x20 - uVar10;
  uStack_84 = param_3 >> (uVar10 & 0xff) | param_4 << (uVar11 & 0xff);
  if (-1 < (int)(uVar10 - 0x20)) {
    uStack_84 = uStack_84 | param_4 >> (uVar10 - 0x20 & 0xff);
  }
  if (iVar9 == 1) {
    iVar9 = *(int *)(param_1 + 0x68);
    uStack_88 = *(uint *)(iVar7 + 0xe0) & param_3;
    if (*(int *)(param_1 + 0x6c) < (int)(uint)(iVar9 == 0)) {
      iVar9 = param_4 + -1 + (uint)(param_3 != 0) +
              (uint)CARRY4(param_3 - 1,*(uint *)(iVar7 + 0xc0));
      uVar8 = uVar10 - 0x20;
      bVar13 = -1 < (int)uVar8;
      iVar3 = 1;
      if (bVar13) {
        uVar8 = iVar9 >> (uVar8 & 0xff);
      }
      uVar12 = (param_3 - 1) + *(uint *)(iVar7 + 0xc0) >> (uVar10 & 0xff) | iVar9 << (uVar11 & 0xff)
      ;
      if (bVar13) {
        uVar12 = uVar12 | uVar8;
      }
    }
    else {
      iVar3 = param_4 + -1 + (uint)(param_3 != 0) +
              (uint)CARRY4(param_3 - 1,*(uint *)(iVar7 + 0xc0));
      uVar8 = uVar10 - 0x20;
      bVar13 = -1 < (int)uVar8;
      if (bVar13) {
        uVar8 = iVar3 >> (uVar8 & 0xff);
      }
      uVar12 = (param_3 - 1) + *(uint *)(iVar7 + 0xc0) >> (uVar10 & 0xff) | iVar3 << (uVar11 & 0xff)
      ;
      if (bVar13) {
        uVar12 = uVar12 | uVar8;
      }
      iVar3 = *(int *)(param_1 + 0x6c) + -1 + (uint)(iVar9 != 0);
      uVar8 = uVar10 - 0x20;
      bVar13 = -1 < (int)uVar8;
      if (bVar13) {
        uVar8 = iVar3 >> (uVar8 & 0xff);
      }
      uVar10 = iVar9 - 1U >> (uVar10 & 0xff) | iVar3 << (uVar11 & 0xff);
      if (bVar13) {
        uVar10 = uVar10 | uVar8;
      }
      iVar3 = uVar10 + 1;
    }
  }
  else {
    uStack_84 = __udivsi3(uStack_84,iVar9);
    uVar8 = *(uint *)(iVar7 + 0xc0);
    iVar3 = *(int *)(param_1 + 0x68);
    uStack_88 = param_3 - uStack_84 * uVar8;
    if (*(int *)(param_1 + 0x6c) < (int)(uint)(iVar3 == 0)) {
      iVar3 = param_4 + -1 + (uint)(param_3 != 0) + (uint)CARRY4(param_3 - 1,uVar8);
      uVar12 = uVar10 - 0x20;
      bVar13 = -1 < (int)uVar12;
      if (bVar13) {
        uVar12 = iVar3 >> (uVar12 & 0xff);
      }
      uVar8 = (param_3 - 1) + uVar8 >> (uVar10 & 0xff) | iVar3 << (uVar11 & 0xff);
      iVar3 = 1;
      if (bVar13) {
        uVar8 = uVar8 | uVar12;
      }
    }
    else {
      iVar4 = param_4 + -1 + (uint)(param_3 != 0) + (uint)CARRY4(param_3 - 1,uVar8);
      uVar12 = uVar10 - 0x20;
      bVar13 = -1 < (int)uVar12;
      if (bVar13) {
        uVar12 = iVar4 >> (uVar12 & 0xff);
      }
      uVar8 = (param_3 - 1) + uVar8 >> (uVar10 & 0xff) | iVar4 << (uVar11 & 0xff);
      if (bVar13) {
        uVar8 = uVar8 | uVar12;
      }
      iVar4 = *(int *)(param_1 + 0x6c) + -1 + (uint)(iVar3 != 0);
      uVar12 = uVar10 - 0x20;
      bVar13 = -1 < (int)uVar12;
      if (bVar13) {
        uVar12 = iVar4 >> (uVar12 & 0xff);
      }
      uVar10 = iVar3 - 1U >> (uVar10 & 0xff) | iVar4 << (uVar11 & 0xff);
      if (bVar13) {
        uVar10 = uVar10 | uVar12;
      }
      iVar3 = __udivsi3(uVar10,iVar9);
      iVar3 = iVar3 + 1;
    }
    uVar12 = __udivsi3(uVar8,iVar9);
  }
  if ((int)(uVar12 + 1) <= iVar3) {
    iVar9 = iVar7;
    while( true ) {
      iVar4 = yaffs_find_tnode_0(iVar9,param_1 + 0x68,iVar3);
      if (iVar4 != 0) {
        uVar1 = yaffs_get_group_base(iVar9,iVar4);
        uVar10 = yaffs_find_chunk_in_group
                           (iVar9,uVar1,auStack_70,*(undefined4 *)(param_1 + 0x30),iVar3);
        if ((uVar10 != 0xffffffff) && (yaffs_load_tnode_0(iVar9,iVar4,iVar3), 0 < (int)uVar10)) {
          iVar9 = *(int *)(iVar7 + 0xc);
          if ((uVar10 < (uint)(*(int *)(iVar7 + 0xf4) * iVar9)) ||
             ((uint)(*(int *)(iVar7 + 0xf8) * iVar9 + iVar9) <= uVar10)) {
            if ((DAT_c081a3c0 & 0xf0000000) != 0) {
              printk(&DAT_c075c1d8,uVar10,iVar3);
            }
          }
          else {
            *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
            yaffs_chunk_del_part_0(iVar7,uVar10,1,0xea8);
          }
        }
      }
      if (iVar3 + -1 < (int)(uVar12 + 1)) break;
      iVar3 = iVar3 + -1;
      iVar9 = *(int *)(param_1 + 8);
    }
  }
  if (uStack_88 != 0) {
    iVar9 = yaffs_get_temp_buffer(iVar7);
    yaffs_rd_data_obj(param_1,uStack_84 + 1,iVar9);
    if (*(uint *)(iVar7 + 0xc0) != uStack_88) {
      __memzero(iVar9 + uStack_88);
    }
    yaffs_wr_data_obj(param_1,uStack_84 + 1,iVar9,uStack_88,1);
    yaffs_release_temp_buffer(iVar7,iVar9);
  }
  *(uint *)(param_1 + 0x68) = param_3;
  *(int *)(param_1 + 0x6c) = param_4;
  *(uint *)(param_1 + 0x70) = param_3;
  *(int *)(param_1 + 0x74) = param_4;
  if (0 < *(int *)(param_1 + 0x80)) {
    puVar2 = (undefined4 *)
             yaffs_prune_worker(iVar7,*(undefined4 *)(param_1 + 0x84),*(int *)(param_1 + 0x80),0);
    iVar9 = *(int *)(param_1 + 0x80);
    *(undefined4 **)(param_1 + 0x84) = puVar2;
    if (iVar9 != 0) {
      while( true ) {
        iVar3 = 0;
        piVar5 = puVar2 + 1;
        do {
          piVar6 = piVar5 + 1;
          if (*piVar5 != 0) {
            iVar3 = iVar3 + 1;
          }
          piVar5 = piVar6;
        } while (puVar2 + 8 != piVar6);
        if (iVar3 != 0) break;
        uVar1 = *puVar2;
        *(int *)(param_1 + 0x80) = iVar9 + -1;
        *(undefined4 *)(param_1 + 0x84) = uVar1;
        yaffs_free_raw_tnode(iVar7);
        *(undefined4 *)(iVar7 + 0x138) = 0;
        *(int *)(iVar7 + 0x164) = *(int *)(iVar7 + 0x164) + -1;
        iVar9 = *(int *)(param_1 + 0x80);
        if (iVar9 == 0) {
          return;
        }
        puVar2 = *(undefined4 **)(param_1 + 0x84);
      }
    }
  }
  return;
}
