// 功能：恢复 checkpoint：打开读取流并读取有效性标记，读出设备信息、块状态数组与 chunk 位图，逐条读出对象头并重建对象/硬链接/文件 tnode 树与 chunk 位置，完成链接修正后读结束标记和校验和比对，成功置 dev+0xec=1 并校验结构，失败关闭流返回 false。
// 名称：yaffs2_checkpt_restore
// 地址：0xc04f8a90
// 组件：Linux
// 反编译器：Ghidra 12.2

bool yaffs2_checkpt_restore(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  bool bVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iStack_5c;
  byte *****pppppbStack_58;
  byte *****pppppbStack_54;
  byte *****pppppbStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;

  if ((int)(DAT_c081a3c0 << 0x10) < 0) {
    printk(&DAT_c075cfa8,*(undefined4 *)(param_1 + 0xec));
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    if (*(char *)(param_1 + 0x40) == '\0') {
      iVar7 = yaffs2_checkpt_open(param_1);
      if (iVar7 != 0) {
        if ((int)(DAT_c081a3c0 << 0x10) < 0) {
          printk(&DAT_c075cff8);
        }
        iVar7 = yaffs2_rd_checkpt_validity_marker(param_1,1);
        if (iVar7 != 0) {
          if ((int)(DAT_c081a3c0 << 0x10) < 0) {
            printk(&DAT_c075d01c);
          }
          iVar16 = *(int *)(param_1 + 0xf8);
          iVar17 = *(int *)(param_1 + 0xf4);
          iVar7 = yaffs2_checkpt_rd(param_1,&pppppbStack_50,0x24);
          if (iVar7 == 0x24) {
            if (*(int *)(param_1 + 0xf0) != 0) {
              yaffs2_do_endian_checkpt_dev_part_0(&pppppbStack_50);
            }
            if (pppppbStack_50 == (byte *****)&DAT_00000024) {
              iVar17 = (iVar16 + 1) - iVar17;
              iVar16 = iVar17 * 8;
              *(int *)(param_1 + 0x150) = iStack_48;
              *(int *)(param_1 + 0x154) = iStack_44;
              *(int *)(param_1 + 0x14c) = iStack_4c;
              *(uint *)(param_1 + 0xd70) = uStack_40;
              *(undefined4 *)(param_1 + 0xdcc) = uStack_38;
              *(undefined4 *)(param_1 + 0xdc8) = uStack_3c;
              *(undefined4 *)(param_1 + 0xdd0) = uStack_34;
              *(undefined4 *)(param_1 + 0xe14) = uStack_30;
              iVar7 = yaffs2_checkpt_rd(param_1,*(undefined4 *)(param_1 + 0x13c),iVar16);
              if (iVar16 == iVar7) {
                if ((*(int *)(param_1 + 0xf0) != 0) &&
                   (puVar12 = *(uint **)(param_1 + 0x13c), iVar16 != 0)) {
                  puVar13 = puVar12;
                  do {
                    uVar11 = *puVar13;
                    puVar14 = puVar13 + 1;
                    *puVar13 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                               (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18;
                    puVar13 = puVar14;
                  } while (puVar14 != puVar12 + iVar17 * 2);
                }
                iVar17 = *(int *)(param_1 + 0x148) * iVar17;
                iVar7 = yaffs2_checkpt_rd(param_1,*(undefined4 *)(param_1 + 0x140),iVar17);
                if (iVar17 == iVar7) {
                  if ((int)(DAT_c081a3c0 << 0x10) < 0) {
                    printk(&DAT_c075d040);
                  }
                  pppppbStack_58 = (byte *****)&pppppbStack_58;
                  pppppbStack_54 = (byte *****)&pppppbStack_58;
LAB_c04f8bd0:
                  iVar7 = yaffs2_checkpt_rd(param_1,&pppppbStack_50,0x20);
                  bVar15 = iVar7 == 0x20;
                  if (*(int *)(param_1 + 0xf0) != 0) {
                    yaffs2_do_endian_checkpt_obj_part_0(&pppppbStack_50);
                  }
                  if (pppppbStack_50 == (byte *****)0x20) {
                    uVar11 = uStack_40 & 7;
                    if ((int)(DAT_c081a3c0 << 0x10) < 0) goto LAB_c04f8c1c;
                  }
                  else {
                    if ((-1 < (int)(DAT_c081a3c0 << 0x10)) ||
                       (printk(&DAT_c075d064,pppppbStack_50,0x20,bVar15),
                       -1 < (int)(DAT_c081a3c0 << 0x10))) goto LAB_c04f8afc;
                    bVar15 = false;
                    uVar11 = uStack_40 & 7;
LAB_c04f8c1c:
                    printk(&DAT_c075d094,iStack_4c,iStack_48,uVar11,iStack_44);
                  }
                  if (!bVar15) goto LAB_c04f8afc;
                  if (iStack_4c != -1) {
                    pbVar8 = (byte *)yaffs_find_or_create_by_number(param_1,iStack_4c,uVar11);
                    if (pbVar8 == (byte *)0x0) goto LAB_c04f8afc;
                    uVar11 = uStack_40 & 7;
                    if (uVar11 != *(uint *)(pbVar8 + 100)) {
                      if ((int)(DAT_c081a3c0 << 1) < 0) {
                        printk(&DAT_c075d0d4,iStack_4c,uVar11,iStack_44,*(uint *)(pbVar8 + 100));
                      }
                      goto LAB_c04f8afc;
                    }
                    *(int *)(pbVar8 + 0x30) = iStack_4c;
                    if (iStack_48 != 0) {
                      iVar7 = yaffs_find_or_create_by_number
                                        (*(undefined4 *)(pbVar8 + 8),iStack_48,3);
                      if (iVar7 != 0) {
                        if (*(int *)(iVar7 + 100) != 3) {
                          if ((DAT_c081a3c0 & 0xf0000000) != 0) {
                            printk(&DAT_c075d130,iStack_4c,iStack_48,uVar11,iStack_44,
                                   *(int *)(iVar7 + 100));
                          }
                          goto LAB_c04f8afc;
                        }
                        yaffs_add_obj_to_dir(iVar7,pbVar8);
                      }
                      uVar11 = uStack_40 & 7;
                    }
                    bVar1 = *pbVar8;
                    *(uint *)(pbVar8 + 100) = uVar11;
                    *(int *)(pbVar8 + 0x28) = iStack_44;
                    bVar2 = (byte)(uStack_40 >> 3) & 1;
                    *pbVar8 = bVar1 & 0xfe | bVar2;
                    bVar3 = (byte)((uStack_40 >> 4 & 1) << 1);
                    *pbVar8 = bVar1 & 0xfc | bVar2 | bVar3;
                    bVar4 = (byte)((uStack_40 >> 5 & 1) << 2);
                    *pbVar8 = bVar1 & 0xf8 | bVar2 | bVar3 | bVar4;
                    bVar5 = (byte)((uStack_40 >> 6 & 1) << 3);
                    *pbVar8 = bVar1 & 0xf0 | bVar2 | bVar3 | bVar4 | bVar5;
                    bVar6 = (byte)((uStack_40 >> 7 & 1) << 4);
                    *pbVar8 = bVar1 & 0xe0 | bVar2 | bVar3 | bVar4 | bVar5 | bVar6;
                    *pbVar8 = bVar1 & 0xc0 | bVar2 | bVar3 | bVar4 | bVar5 | bVar6 |
                              (byte)((uStack_40 >> 8 & 1) << 5);
                    pbVar8[2] = (byte)(uStack_40 >> 9);
                    *(undefined4 *)(pbVar8 + 0x2c) = uStack_3c;
                    if (uVar11 == 1) {
                      *(undefined4 *)(pbVar8 + 0x68) = uStack_38;
                      *(undefined4 *)(pbVar8 + 0x6c) = uStack_34;
                      *(undefined4 *)(pbVar8 + 0x70) = uStack_38;
                      *(undefined4 *)(pbVar8 + 0x74) = uStack_34;
                      if (0 < iStack_44) {
                        pbVar8[1] = pbVar8[1] | 1;
                      }
                      iVar17 = *(int *)(pbVar8 + 8);
                      iVar16 = yaffs2_checkpt_rd(iVar17,&iStack_5c,4);
                      yaffs_do_endian_u32(iVar17,&iStack_5c);
                      iVar7 = 0;
                      do {
                        if (iVar16 != 4) {
LAB_c04f8e42:
                          if ((int)(DAT_c081a3c0 << 0x10) < 0) {
                            printk(&DAT_c075d1e4,iVar7,iStack_5c,0);
                          }
                          goto LAB_c04f8afc;
                        }
                        if (iStack_5c == -1) goto LAB_c04f8e8e;
                        iVar16 = yaffs_get_tnode(iVar17);
                        iVar7 = iVar7 + 1;
                        if (iVar16 == 0) goto LAB_c04f8e42;
                        iVar9 = yaffs2_checkpt_rd(iVar17,iVar16,*(undefined4 *)(iVar17 + 0xd4));
                        iVar18 = *(int *)(iVar17 + 0xd4);
                        uVar10 = yaffs2_do_endian_tnode(iVar17,iVar16);
                        if (iVar9 != iVar18) goto LAB_c04f8e42;
                        iVar16 = yaffs_add_find_tnode_0(uVar10,pbVar8 + 0x68,iStack_5c,iVar16);
                        if (iVar16 == 0) goto LAB_c04f8e42;
                        iVar16 = yaffs2_checkpt_rd(iVar17,&iStack_5c,4);
                        yaffs_do_endian_u32(iVar17,&iStack_5c);
                      } while( true );
                    }
                    if (uVar11 != 4) goto code_r0xc04f8d02;
                    *(undefined4 *)(pbVar8 + 0x6c) = uStack_38;
                    if (0 < iStack_44) goto LAB_c04f8d08;
                    goto LAB_c04f8d18;
                  }
                  yaffs_link_fixup(param_1,&pppppbStack_58);
                  if ((int)(DAT_c081a3c0 << 0x10) < 0) {
                    printk(&DAT_c075cff8);
                  }
                  iVar7 = yaffs2_rd_checkpt_validity_marker(param_1,0);
                  if (iVar7 == 0) goto LAB_c04f8afc;
                  yaffs2_get_checkpt_sum(param_1,&pppppbStack_58);
                  iVar7 = yaffs2_checkpt_rd(param_1,&pppppbStack_50,4);
                  if (iVar7 == 4) {
                    yaffs_do_endian_u32(param_1,&pppppbStack_50);
                    bVar15 = pppppbStack_58 == pppppbStack_50;
                  }
                  else {
                    bVar15 = false;
                  }
                  if ((int)(DAT_c081a3c0 << 0x10) < 0) {
                    printk(&DAT_c075d190,bVar15);
                  }
                  iVar7 = yaffs_checkpt_close(param_1);
                  if ((iVar7 == 0) || (bVar15 == false)) goto LAB_c04f8b02;
                  *(undefined4 *)(param_1 + 0xec) = 1;
                  yaffs_verify_objects(param_1);
                  yaffs_verify_blocks(param_1);
                  yaffs_verify_free_chunks(param_1);
                  goto LAB_c04f8b08;
                }
              }
            }
          }
        }
      }
    }
    else if ((int)(DAT_c081a3c0 << 0x10) < 0) {
      printk(&DAT_c075cfd4);
    }
  }
LAB_c04f8afc:
  yaffs_checkpt_close(param_1);
LAB_c04f8b02:
  bVar15 = false;
  *(undefined4 *)(param_1 + 0xec) = 0;
LAB_c04f8b08:
  if ((int)(DAT_c081a3c0 << 0x10) < 0) {
    printk(&DAT_c075d1b8,*(undefined4 *)(param_1 + 0xec));
  }
  return bVar15;
code_r0xc04f8d02:
  if (0 < iStack_44) {
LAB_c04f8d08:
    pbVar8[1] = pbVar8[1] | 1;
    if (uVar11 == 4) {
LAB_c04f8d18:
      pppppbStack_58[1] = (byte ****)(pbVar8 + 0x14);
      *(byte ******)(pbVar8 + 0x14) = pppppbStack_58;
      *(byte *******)(pbVar8 + 0x18) = &pppppbStack_58;
      pppppbStack_58 = (byte *****)(pbVar8 + 0x14);
    }
  }
  goto LAB_c04f8bd0;
LAB_c04f8e8e:
  if ((int)(DAT_c081a3c0 << 0x10) < 0) {
    printk(&DAT_c075d1e4,iVar7,0xffffffff,1);
  }
  goto LAB_c04f8bd0;
}
