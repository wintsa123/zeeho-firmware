// 功能：功能未能确认；YAFFS的写入路径（yaffs_write_new_chunk），调用 yaffs2_checkpt_invalidate、yaffs_calc_checkpt_blocks_required、yaffs_set_chunk_bit。
// 名称：yaffs_write_new_chunk
// 地址：0xc04f21a8
// 组件：Linux
// 反编译器：Ghidra 12.2

int yaffs_write_new_chunk(int param_1,void *param_2,int param_3,int param_4)

{
  code *pcVar1;
  bool bVar2;
  void *__s1;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iStack_84;
  undefined1 auStack_70 [4];
  int iStack_6c;
  int iStack_68;
  int iStack_64;

  iVar9 = 0;
  yaffs2_checkpt_invalidate();
  uVar10 = 0;
  iVar4 = *(int *)(param_1 + 0x150);
  do {
    if (iVar4 < 0) {
      if (*(int *)(param_1 + 0x14c) < 1) {
        if (-1 < (int)(DAT_c081a3c0 << 1)) goto LAB_c04f248a;
        printk(&DAT_c075bbd4);
        uVar6 = 0xffffffff;
      }
      else {
        uVar8 = *(uint *)(param_1 + 0xf4);
        uVar7 = *(uint *)(param_1 + 0xf8);
        if (uVar8 <= uVar7) {
          uVar5 = *(uint *)(param_1 + 0x158);
          uVar12 = uVar8;
          do {
            uVar5 = uVar5 + 1;
            if (((int)uVar5 < (int)uVar8) || ((int)uVar7 < (int)uVar5)) {
              *(uint *)(param_1 + 0x158) = uVar8;
              if ((int)uVar7 < (int)uVar8) {
                if ((int)(DAT_c081a3c0 << 1) < 0) {
                  printk(&DAT_c075b090,uVar8);
                }
                goto LAB_c04f24f8;
              }
              uVar5 = uVar8;
            }
            else {
              *(uint *)(param_1 + 0x158) = uVar5;
            }
            iVar4 = *(int *)(param_1 + 0x13c) + (uVar5 - uVar8) * 8;
            if ((*(byte *)(iVar4 + 2) & 0xf0) == 0x30) {
              *(byte *)(iVar4 + 2) = *(byte *)(iVar4 + 2) & 0xf | 0x40;
              uVar8 = DAT_c081a3c0;
              iVar3 = *(int *)(param_1 + 0xe14) + 1;
              *(int *)(param_1 + 0xe14) = iVar3;
              *(int *)(iVar4 + 4) = iVar3;
              *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + -1;
              if ((int)(uVar8 << 0x1d) < 0) {
                printk(&DAT_c075bc04,*(undefined4 *)(param_1 + 0x158));
              }
              uVar6 = *(undefined4 *)(param_1 + 0x158);
              goto LAB_c04f248e;
            }
            uVar12 = uVar12 + 1;
          } while (uVar12 <= uVar7);
        }
        if ((DAT_c081a3c0 & 0xf0000000) != 0) {
          printk(&DAT_c075bc34);
        }
LAB_c04f248a:
        uVar6 = 0xffffffff;
      }
LAB_c04f248e:
      *(undefined4 *)(param_1 + 0x150) = uVar6;
      *(undefined4 *)(param_1 + 0x154) = 0;
    }
    if ((param_4 == 0) &&
       (iVar3 = *(int *)(param_1 + 0x1c), iVar4 = yaffs_calc_checkpt_blocks_required(param_1),
       *(int *)(param_1 + 0xd70) <= *(int *)(param_1 + 0xc) * (iVar3 + iVar4) + 1)) {
LAB_c04f244c:
      iStack_84 = -1;
LAB_c04f2452:
      if (iVar9 == 0) {
        iStack_84 = -1;
      }
LAB_c04f2376:
      if (1 < uVar10) {
        if ((int)(DAT_c081a3c0 << 1) < 0) {
          printk(&DAT_c075bd30,uVar10);
        }
        *(uint *)(param_1 + 0xe64) = *(int *)(param_1 + 0xe64) + -1 + uVar10;
      }
      return iStack_84;
    }
    if ((*(int *)(param_1 + 0x14c) < *(int *)(param_1 + 0x1c)) &&
       ((*(int *)(param_1 + 0x154) == 0 && ((int)(DAT_c081a3c0 << 0x1d) < 0)))) {
      printk(&DAT_c075bc84);
    }
    iVar4 = *(int *)(param_1 + 0x150);
    if (iVar4 < 0) {
      if (-1 < (int)(DAT_c081a3c0 << 1)) goto LAB_c04f244c;
      printk(&DAT_c075bca4);
      iStack_84 = -1;
      goto LAB_c04f2452;
    }
    if ((iVar4 < *(int *)(param_1 + 0xf4)) || (*(int *)(param_1 + 0xf8) < iVar4)) {
      if ((int)(DAT_c081a3c0 << 1) < 0) {
        printk(&DAT_c075b090,iVar4);
      }
      goto LAB_c04f24f8;
    }
    iVar3 = *(int *)(param_1 + 0x13c);
    iVar11 = iVar4 - *(int *)(param_1 + 0xf4);
    uVar8 = *(uint *)(iVar3 + iVar11 * 8);
    iStack_84 = *(int *)(param_1 + 0xc) * iVar4 + *(int *)(param_1 + 0x154);
    *(uint *)(iVar3 + iVar11 * 8) =
         uVar8 & 0xfff003ff |
         ((((int)(uVar8 << 0xc) >> 0x16) + 1) * 0x400000 >> 0x16 & 0x3ffU) << 10;
    iVar3 = iVar3 + iVar11 * 8;
    yaffs_set_chunk_bit(param_1,*(undefined4 *)(param_1 + 0x150),*(undefined4 *)(param_1 + 0x154));
    uVar8 = *(int *)(param_1 + 0x154) + 1;
    *(uint *)(param_1 + 0x154) = uVar8;
    *(int *)(param_1 + 0xd70) = *(int *)(param_1 + 0xd70) + -1;
    if (*(uint *)(param_1 + 0xc) <= uVar8) {
      *(byte *)(iVar3 + 2) = *(byte *)(iVar3 + 2) & 0xf | 0x50;
      *(undefined4 *)(param_1 + 0x150) = 0xffffffff;
    }
    if (iStack_84 < 0) goto LAB_c04f2452;
    uVar10 = uVar10 + 1;
    if (*(int *)(param_1 + 0x74) != 0) {
      *(byte *)(iVar3 + 3) = *(byte *)(iVar3 + 3) & 0xfd;
    }
    if ((int)((uint)*(byte *)(iVar3 + 3) << 0x1e) < 0) {
      bVar2 = false;
LAB_c04f2356:
      iVar9 = yaffs_wr_chunk_tags_nand(param_1,iStack_84,param_2,param_3);
      if ((int)((uint)*(byte *)(iVar3 + 3) << 0x1e) < 0) {
        if (iVar9 == 1) goto LAB_c04f236e;
      }
      else {
        __s1 = (void *)yaffs_get_temp_buffer(param_1);
        iVar9 = yaffs_rd_chunk_tags_nand(param_1,iStack_84,__s1,auStack_70);
        if ((((iVar9 != 0) && (iVar9 = memcmp(__s1,param_2,*(size_t *)(param_1 + 0xc0)), iVar9 == 0)
             ) && (iStack_6c == *(int *)(param_3 + 4))) &&
           ((iStack_68 == *(int *)(param_3 + 8) && (iStack_64 == *(int *)(param_3 + 0xc))))) {
          yaffs_release_temp_buffer(param_1,__s1);
LAB_c04f236e:
          *(byte *)(iVar3 + 3) = *(byte *)(iVar3 + 3) | 2;
          goto LAB_c04f2376;
        }
        yaffs_release_temp_buffer(param_1,__s1);
        iVar9 = 0;
      }
      iVar4 = __udivsi3(iStack_84,*(undefined4 *)(param_1 + 0xc));
      if ((iVar4 < *(int *)(param_1 + 0xf4)) || (*(int *)(param_1 + 0xf8) < iVar4)) {
        if ((int)(DAT_c081a3c0 << 1) < 0) {
          printk(&DAT_c075b090,iVar4);
        }
LAB_c04f24f8:
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc04f24f8);
        (*pcVar1)();
      }
      iVar3 = *(int *)(param_1 + 0x13c) + (iVar4 - *(int *)(param_1 + 0xf4)) * 8;
      yaffs_handle_chunk_error(param_1);
      if ((bVar2) &&
         (*(byte *)(iVar3 + 3) = *(byte *)(iVar3 + 3) | 1, (DAT_c081a3c0 & 0x40000010) != 0)) {
        printk(&DAT_c075bd08,iVar4);
      }
      if (iStack_84 != 0) {
        yaffs_chunk_del_part_0(param_1,iStack_84,1,0xf7);
      }
    }
    else {
      iVar4 = yaffs_check_chunk_erased(param_1,iStack_84);
      bVar2 = true;
      if (iVar4 == 1) goto LAB_c04f2356;
      if ((int)(DAT_c081a3c0 << 1) < 0) {
        printk(&DAT_c075bcd8,iStack_84);
      }
      if (iStack_84 != 0) {
        yaffs_chunk_del_part_0(param_1,iStack_84,1,0x224);
      }
    }
    yaffs_skip_rest_of_block(param_1);
    if (0x140 < uVar10) goto LAB_c04f2452;
    iVar4 = *(int *)(param_1 + 0x150);
  } while( true );
}
