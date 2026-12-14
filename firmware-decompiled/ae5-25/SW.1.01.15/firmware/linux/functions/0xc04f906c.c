// 功能：YAFFS2 反向扫描：逐块查询块状态，收集带序列号的候选块（同时识别 checkpoint 块、空块和坏块），按序列号降序排序后依次扫描各块：优先用 summary 读取 chunk 标签，重建对象、类型、大小、链接与 chunk 位置，处理旧版本/重复 chunk、重命名和影子对象，最后做链接修正并返回是否成功。
// 名称：yaffs2_scan_backwards
// 地址：0xc04f906c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 yaffs2_scan_backwards(int param_1)

{
  code *pcVar1;
  bool bVar2;
  undefined8 uVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  byte bVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint *puVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  bool bVar21;
  bool bVar22;
  undefined8 uVar23;
  uint uStack_c4;
  byte *pbStack_b8;
  int *piStack_a8;
  int iStack_a4;
  uint uStack_a0;
  int iStack_9c;
  int iStack_88;
  int iStack_84;
  uint uStack_80;
  uint uStack_7c;
  byte *******pppppppbStack_78;
  byte *******pppppppbStack_74;
  int iStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  int iStack_60;
  uint uStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;

  iVar7 = *(int *)(param_1 + 0xf4);
  iVar9 = *(int *)(param_1 + 0xf8);
  pppppppbStack_78 = (byte *******)&pppppppbStack_78;
  pppppppbStack_74 = pppppppbStack_78;
  if ((int)(DAT_c081a3c0 << 0x1c) < 0) {
    printk(&DAT_c075d220);
  }
  iVar7 = ((iVar9 + 1) - iVar7) * 8;
  *(undefined4 *)(param_1 + 0xe14) = 0x1000;
  iStack_a4 = __kmalloc(iVar7,0x2400040);
  if (iStack_a4 == 0) {
    iStack_a4 = vmalloc(iVar7);
    if (iStack_a4 == 0) {
      if ((int)(DAT_c081a3c0 << 0x1c) < 0) {
        printk(&DAT_c075d268);
        return 0;
      }
      return 0;
    }
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  iVar7 = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  piVar4 = (int *)yaffs_get_temp_buffer(param_1);
  uVar18 = *(uint *)(param_1 + 0xf4);
  puVar16 = *(uint **)(param_1 + 0x13c);
  if (*(uint *)(param_1 + 0xf8) < uVar18) {
    uStack_c4 = 0xffffffff;
  }
  else {
    do {
      while( true ) {
        yaffs_clear_chunk_bits(param_1,uVar18);
        *puVar16 = *puVar16 & 0xfff00000;
        yaffs_query_init_block_state(param_1,uVar18,&uStack_80,&uStack_7c);
        *(byte *)((int)puVar16 + 2) =
             *(byte *)((int)puVar16 + 2) & 0xf | (byte)((uStack_80 & 0xf) << 4);
        puVar16[1] = uStack_7c;
        if (uStack_7c == 0x21) {
          *(byte *)((int)puVar16 + 2) = *(byte *)((int)puVar16 + 2) & 0xf | 0x70;
        }
        else if (uStack_7c == 0xffff0000) {
          *(byte *)((int)puVar16 + 2) = *(byte *)((int)puVar16 + 2) & 0xf | 0x90;
        }
        if ((int)(DAT_c081a3c0 << 0x12) < 0) {
          printk(&DAT_c075cd00,uVar18,*(byte *)((int)puVar16 + 2) >> 4,uStack_7c);
        }
        bVar12 = *(byte *)((int)puVar16 + 2) & 0xf0;
        if (bVar12 == 0x70) break;
        if (bVar12 == 0x90) {
          if ((int)(DAT_c081a3c0 << 0x1b) < 0) {
            printk(&DAT_c075cd34,uVar18);
          }
        }
        else if (bVar12 == 0x30) {
          if ((int)(DAT_c081a3c0 << 0x12) < 0) {
            printk(&DAT_c075cd50);
          }
          *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + 1;
          *(int *)(param_1 + 0xd70) = *(int *)(param_1 + 0xd70) + *(int *)(param_1 + 0xc);
        }
        else if (bVar12 == 0x20) {
          if (uStack_7c - 0x1000 < 0xefffef00) {
            iVar9 = iVar7 * 8;
            *(uint *)(iStack_a4 + iVar7 * 8) = uStack_7c;
            iVar7 = iVar7 + 1;
            *(uint *)(iStack_a4 + iVar9 + 4) = uVar18;
            if (*(uint *)(param_1 + 0xe14) <= uStack_7c) {
              *(uint *)(param_1 + 0xe14) = uStack_7c;
            }
          }
          else if ((int)(DAT_c081a3c0 << 0x1c) < 0) {
            printk(&DAT_c075d2ac,uVar18);
          }
        }
        uVar18 = uVar18 + 1;
        puVar16 = puVar16 + 2;
        if (*(uint *)(param_1 + 0xf8) < uVar18) goto LAB_c04f9180;
      }
      uVar18 = uVar18 + 1;
      puVar16 = puVar16 + 2;
      *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + 1;
    } while (uVar18 <= *(uint *)(param_1 + 0xf8));
LAB_c04f9180:
    uStack_c4 = iVar7 - 1;
  }
  if ((DAT_c081a3c0 & 0xf0000000) != 0) {
    printk(&DAT_c075d2ec,iVar7);
  }
  _cond_resched();
  sort(iStack_a4,iVar7,8,0xc04f8215,0);
  _cond_resched();
  if ((int)(DAT_c081a3c0 << 0x1c) < 0) {
    printk(&DAT_c075d310);
  }
  if ((int)(DAT_c081a3c0 << 0x12) < 0) {
    printk(&DAT_c075d324,iVar7);
  }
  if ((int)uStack_c4 < 0) {
    uVar18 = 0;
  }
  else {
    do {
      uStack_c4 = uStack_c4 - 1;
      _cond_resched();
      iVar7 = *(int *)(iStack_a4 + 0xc + uStack_c4 * 8);
      if ((iVar7 < *(int *)(param_1 + 0xf4)) || (*(int *)(param_1 + 0xf8) < iVar7)) {
        if ((int)(DAT_c081a3c0 << 1) < 0) {
          printk(&DAT_c075b090,iVar7);
        }
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc04f99e0);
        (*pcVar1)();
      }
      iVar10 = *(int *)(param_1 + 0x13c);
      iVar13 = iVar7 - *(int *)(param_1 + 0xf4);
      puVar16 = (uint *)(iVar10 + iVar13 * 8);
      iVar9 = yaffs_summary_read(param_1,*(undefined4 *)(param_1 + 0xe30),iVar7);
      if (iVar9 == 0) {
        iVar14 = *(int *)(param_1 + 0xc);
      }
      else {
        iVar14 = *(int *)(param_1 + 0xe2c);
      }
      iVar14 = iVar14 + -1;
      if (iVar14 < 0) {
        uVar18 = 0;
        uVar20 = ~uStack_c4 >> 0x1f;
      }
      else {
        bVar22 = false;
        do {
          if (((*(byte *)((int)puVar16 + 2) & 0xf0) - 0x20 & 0xd0) != 0) {
            uVar18 = 0;
            uVar20 = ~uStack_c4 >> 0x1f;
            goto LAB_c04f930e;
          }
          iVar17 = *(int *)(param_1 + 0xc) * iVar7 + iVar14;
          if (iVar9 == 0) {
LAB_c04f9270:
            iVar5 = yaffs_rd_chunk_tags_nand(param_1,iVar17,0,&iStack_70);
            *(int *)(param_1 + 0xe8c) = *(int *)(param_1 + 0xe8c) + 1;
          }
          else {
            iVar5 = yaffs_summary_fetch(param_1,&iStack_70,iVar14);
            uStack_50 = puVar16[1];
            if (uStack_6c == 0) goto LAB_c04f9270;
            *(int *)(param_1 + 0xe90) = *(int *)(param_1 + 0xe90) + 1;
          }
          if ((iVar5 == 0) && ((int)(DAT_c081a3c0 << 0x1c) < 0)) {
            printk(&DAT_c075d340,iVar17);
          }
          uVar18 = uStack_68;
          if (iStack_70 == 0) {
            if (!bVar22) {
              if (iVar14 == 0) {
                *(byte *)((int)puVar16 + 2) = *(byte *)((int)puVar16 + 2) & 0xf | 0x30;
                *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + 1;
              }
              else if (((*(byte *)((int)puVar16 + 2) & 0xf0) - 0x20 & 0xd0) == 0) {
                if (*(uint *)(param_1 + 0xe14) == puVar16[1]) {
                  if ((int)(DAT_c081a3c0 << 0x1c) < 0) {
                    printk(&DAT_c075cd68,iVar7,iVar14);
                  }
                  *(byte *)((int)puVar16 + 2) = *(byte *)((int)puVar16 + 2) & 0xf | 0x40;
                  *(int *)(param_1 + 0x150) = iVar7;
                  *(int *)(param_1 + 0x154) = iVar14;
                  *(int *)(param_1 + 0x158) = iVar7;
                }
                else if ((int)(DAT_c081a3c0 << 0x1c) < 0) {
                  printk(&DAT_c075d36c,iVar7);
                }
              }
            }
LAB_c04f92ba:
            uVar18 = 0;
            *(int *)(param_1 + 0xd70) = *(int *)(param_1 + 0xd70) + 1;
          }
          else {
            if (iStack_60 == 3) {
              if ((int)(DAT_c081a3c0 << 0x1c) < 0) {
                printk(&DAT_c075d3b0,iVar7,iVar14);
              }
              goto LAB_c04f92ba;
            }
            if (0x3ffff < uStack_6c) {
LAB_c04f93fc:
              if ((int)(DAT_c081a3c0 << 0x1c) < 0) {
                printk(&DAT_c075d3e8,iVar7,iVar14,uStack_6c,uStack_68,uStack_64);
              }
              goto LAB_c04f92ba;
            }
            bVar21 = 0xf < uStack_6c;
            if (uStack_6c != 0x10) {
              bVar21 = 0xfffffff < uStack_68;
            }
            if (bVar21) goto LAB_c04f93fc;
            uVar20 = 0;
            if (uStack_68 != 0) {
              uVar19 = *(uint *)(param_1 + 0xc0);
              if ((uVar19 < uStack_64) || (puVar16[1] != uStack_50)) goto LAB_c04f93fc;
              yaffs_set_chunk_bit(param_1,iVar7,iVar14);
              *puVar16 = *puVar16 & 0xfff003ff |
                         ((((int)(*puVar16 << 0xc) >> 0x16) + 1) * 0x400000 >> 0x16 & 0x3ffU) << 10;
              pcVar6 = (char *)yaffs_find_or_create_by_number(param_1,uStack_6c);
              if (pcVar6 != (char *)0x0) {
                if (*(int *)(pcVar6 + 100) == 1) {
                  iVar5 = *(int *)(pcVar6 + 0x7c);
                  uVar19 = uVar19 * (uVar18 - 1);
                  if ((int)(-(uint)(uVar19 < *(uint *)(pcVar6 + 0x78)) - iVar5) < 0 ==
                      (SBORROW4(0,iVar5) !=
                      SBORROW4(-iVar5,(uint)(uVar19 < *(uint *)(pcVar6 + 0x78)))))
                  goto LAB_c04f94d0;
                  iVar17 = yaffs_put_chunk_in_file(pcVar6,uStack_68,iVar17,0xffffffff);
                  uVar18 = (uint)(iVar17 == 0);
                  if (-1 < *pcVar6) {
                    iVar17 = *(int *)(pcVar6 + 0x74);
                    uVar11 = uVar19 + uStack_64;
                    uVar20 = (uint)CARRY4(uVar19,uStack_64);
                    if ((int)((iVar17 - uVar20) - (uint)(*(uint *)(pcVar6 + 0x70) < uVar11)) < 0 ==
                        (SBORROW4(iVar17,uVar20) !=
                        SBORROW4(iVar17 - uVar20,(uint)(*(uint *)(pcVar6 + 0x70) < uVar11))))
                    goto LAB_c04f9824;
                    *(uint *)(pcVar6 + 0x70) = uVar11;
                    *(uint *)(pcVar6 + 0x74) = uVar20;
                    bVar22 = true;
                    *(uint *)(pcVar6 + 0x68) = uVar11;
                    *(uint *)(pcVar6 + 0x6c) = uVar20;
                    goto LAB_c04f92c8;
                  }
                  goto LAB_c04f9824;
                }
LAB_c04f94d0:
                yaffs_chunk_del(param_1,iVar17,1,0x4ea);
                uVar18 = 0;
                bVar22 = true;
                goto LAB_c04f92c8;
              }
LAB_c04f9860:
              uVar18 = 1;
              break;
            }
            if (puVar16[1] != uStack_50) goto LAB_c04f93fc;
            yaffs_set_chunk_bit(param_1,iVar7,iVar14);
            *puVar16 = *puVar16 & 0xfff003ff |
                       ((((int)(*puVar16 << 0xc) >> 0x16) + 1) * 0x400000 >> 0x16 & 0x3ffU) << 10;
            if (iStack_4c == 0) {
              uVar18 = uVar20;
LAB_c04f9726:
              yaffs_rd_chunk_tags_nand(param_1,iVar17,piVar4,0);
              yaffs_do_endian_oh(param_1,piVar4);
              if (*(int *)(param_1 + 4) != 0) {
                piVar4[0x7e] = piVar4[0x7a];
                piVar4[0x7f] = piVar4[0x7b];
              }
              pbStack_b8 = (byte *)yaffs_find_or_create_by_number(param_1,uStack_6c,*piVar4);
              if (pbStack_b8 == (byte *)0x0) {
                if ((int)(DAT_c081a3c0 << 1) < 0) {
                  printk(&DAT_c075d440,uStack_6c,iVar17);
                }
                uVar18 = 1;
                goto LAB_c04f92f8;
              }
LAB_c04f956a:
              bVar12 = *pbStack_b8;
LAB_c04f956e:
              piStack_a8 = piVar4;
              if ((char)bVar12 < '\0') {
                if (*(int *)(pbStack_b8 + 100) == 1) {
                  if ((piVar4 == (int *)0x0) || (*piVar4 != 1)) {
LAB_c04f98d0:
                    uVar23 = CONCAT44(uStack_34,uStack_38);
                    if ((iStack_4c == 0) || (iStack_3c != 1)) goto LAB_c04f980a;
                    if (piStack_a8 != (int *)0x0) goto LAB_c04f99c2;
                    iVar5 = iStack_44;
                    iVar15 = iStack_48;
                  }
                  else {
LAB_c04f99c2:
                    uVar23 = yaffs_oh_to_size(param_1,piStack_a8,0);
                    iVar15 = piStack_a8[1];
                    iVar5 = piStack_a8[0x7f];
                  }
                  iVar8 = (int)((ulonglong)uVar23 >> 0x20);
                  if (iVar15 - 3U < 2) {
                    if ((int)(uint)(*(int *)(pbStack_b8 + 0x78) == 0) <= *(int *)(pbStack_b8 + 0x7c)
                       ) {
                      uVar23 = 0;
LAB_c04f9902:
                      *(undefined8 *)(pbStack_b8 + 0x78) = uVar23;
                    }
                  }
                  else {
                    if (iVar5 == 0) goto LAB_c04f980a;
                    iVar5 = *(int *)(pbStack_b8 + 0x7c);
                    bVar22 = (uint)uVar23 < *(uint *)(pbStack_b8 + 0x78);
                    if ((int)((iVar8 - iVar5) - (uint)bVar22) < 0 !=
                        (SBORROW4(iVar8,iVar5) != SBORROW4(iVar8 - iVar5,(uint)bVar22)))
                    goto LAB_c04f9902;
                  }
                  *(byte *)((int)puVar16 + 3) = *(byte *)((int)puVar16 + 3) | 0x80;
                }
LAB_c04f980a:
                yaffs_chunk_del(param_1,iVar17,1,0x55b);
                if ((char)*pbStack_b8 < '\0') goto LAB_c04f9824;
              }
              iVar5 = *(int *)(pbStack_b8 + 100);
              if (piStack_a8 == (int *)0x0) goto LAB_c04f9928;
              iVar15 = *piStack_a8;
            }
            else {
              pbStack_b8 = (byte *)yaffs_find_or_create_by_number(param_1,uStack_6c,iStack_3c);
              if (pbStack_b8 == (byte *)0x0) {
                uVar18 = 1;
                goto LAB_c04f9726;
              }
              if ((char)*pbStack_b8 < '\0') {
                if (iStack_40 != 0) goto LAB_c04f9544;
                uVar18 = 0;
                piStack_a8 = (int *)0x0;
                if (*(int *)(pbStack_b8 + 100) == 1) goto LAB_c04f98d0;
                goto LAB_c04f980a;
              }
              if ((iStack_40 != 0 || *(int *)(param_1 + 100) != 0) || (uStack_6c - 1 < 2)) {
LAB_c04f9544:
                yaffs_rd_chunk_tags_nand(param_1,iVar17,piVar4,0);
                yaffs_do_endian_oh(param_1,piVar4);
                if (*(int *)(param_1 + 4) == 0) {
                  uVar18 = 0;
                  goto LAB_c04f956a;
                }
                uVar18 = 0;
                piVar4[0x7e] = piVar4[0x7a];
                piVar4[0x7f] = piVar4[0x7b];
                bVar12 = *pbStack_b8;
                goto LAB_c04f956e;
              }
              uVar18 = 0;
              iVar5 = *(int *)(pbStack_b8 + 100);
LAB_c04f9928:
              piStack_a8 = (int *)0x0;
              iVar15 = iStack_3c;
            }
            if (iVar5 == iVar15) {
LAB_c04f95ae:
              if (1 < uStack_6c - 1) {
                *(int *)(pbStack_b8 + 0x28) = iVar17;
                *pbStack_b8 = *pbStack_b8 | 0x80;
                if (piStack_a8 == (int *)0x0) {
                  *(int *)(pbStack_b8 + 100) = iStack_3c;
                  iVar17 = yaffs_find_or_create_by_number(param_1,iStack_48,3);
                  uVar23 = CONCAT44(uStack_34,uStack_38);
                  iStack_88 = iStack_44;
                  pbStack_b8[1] = pbStack_b8[1] | 1;
                  iStack_84 = iStack_30;
                  *pbStack_b8 = *pbStack_b8 & 0xbf;
                  uVar3 = CONCAT44(uStack_34,uStack_38);
                  if (iVar17 == 0) goto LAB_c04f9988;
LAB_c04f962c:
                  uVar23 = uVar3;
                  if (*(int *)(iVar17 + 100) == 0) {
                    *(undefined4 *)(iVar17 + 100) = 3;
                    *(int *)(iVar17 + 0x68) = iVar17 + 0x68;
                    *(int *)(iVar17 + 0x6c) = iVar17 + 0x68;
                  }
                  else if (*(int *)(iVar17 + 100) != 3) goto LAB_c04f9638;
                }
                else {
                  *(int *)(pbStack_b8 + 100) = *piStack_a8;
                  *(int *)(pbStack_b8 + 0x34) = piStack_a8[0x43];
                  yaffs_load_attribs(pbStack_b8);
                  if (0 < piStack_a8[0x7e]) {
                    yaffs_handle_shadowed_obj(param_1,piStack_a8[0x7e],1);
                  }
                  yaffs_set_obj_name_from_oh(pbStack_b8,piStack_a8);
                  iVar17 = yaffs_find_or_create_by_number(param_1,piStack_a8[1],3);
                  uVar23 = yaffs_oh_to_size(param_1,piStack_a8,0);
                  iStack_88 = piStack_a8[0x7f];
                  iStack_84 = piStack_a8[0x4a];
                  *pbStack_b8 = *pbStack_b8 & 0xbf;
                  uVar3 = uVar23;
                  if (iVar17 != 0) goto LAB_c04f962c;
LAB_c04f9988:
                  uVar18 = 1;
LAB_c04f9638:
                  if ((int)(DAT_c081a3c0 << 1) < 0) {
                    printk(&DAT_c075cdb4);
                  }
                  iVar17 = *(int *)(param_1 + 0xda8);
                }
                iStack_9c = (int)((ulonglong)uVar23 >> 0x20);
                uStack_a0 = (uint)uVar23;
                yaffs_add_obj_to_dir(iVar17,pbStack_b8);
                if (iVar17 == *(int *)(param_1 + 0xdc0)) {
                  bVar22 = true;
                }
                else {
                  bVar22 = *(int *)(param_1 + 0xdbc) == iVar17;
                }
                if (iStack_88 != 0) {
                  *(byte *)((int)puVar16 + 3) = *(byte *)((int)puVar16 + 3) | 0x80;
                }
                iVar17 = *(int *)(pbStack_b8 + 100);
                if (iVar17 == 2) {
                  if (piStack_a8 != (int *)0x0) {
                    iVar17 = yaffs_clone_str(piStack_a8 + 0x4b);
                    *(int *)(pbStack_b8 + 0x68) = iVar17;
                    if (iVar17 == 0) goto LAB_c04f9860;
                  }
                }
                else {
                  if (iVar17 == 4) {
                    if (!bVar22) {
                      bVar22 = true;
                      *(int *)(pbStack_b8 + 0x6c) = iStack_84;
                      pppppppbStack_78[1] = (byte ******)(pbStack_b8 + 0x14);
                      *(byte ********)(pbStack_b8 + 0x14) = pppppppbStack_78;
                      *(byte *********)(pbStack_b8 + 0x18) = &pppppppbStack_78;
                      pppppppbStack_78 = (byte *******)(pbStack_b8 + 0x14);
                    }
                    goto LAB_c04f92c8;
                  }
                  if (iVar17 == 1) {
                    iVar17 = *(int *)(pbStack_b8 + 0x74);
                    if ((int)((iVar17 - iStack_9c) -
                             (uint)(*(uint *)(pbStack_b8 + 0x70) < uStack_a0)) < 0 !=
                        (SBORROW4(iVar17,iStack_9c) !=
                        SBORROW4(iVar17 - iStack_9c,(uint)(*(uint *)(pbStack_b8 + 0x70) < uStack_a0)
                                ))) {
                      *(undefined8 *)(pbStack_b8 + 0x68) = uVar23;
                      *(undefined8 *)(pbStack_b8 + 0x70) = uVar23;
                    }
                    iVar17 = *(int *)(pbStack_b8 + 0x7c);
                    if ((int)((iStack_9c - iVar17) -
                             (uint)(uStack_a0 < *(uint *)(pbStack_b8 + 0x78))) < 0 !=
                        (SBORROW4(iStack_9c,iVar17) !=
                        SBORROW4(iStack_9c - iVar17,(uint)(uStack_a0 < *(uint *)(pbStack_b8 + 0x78))
                                ))) {
                      bVar22 = true;
                      *(undefined8 *)(pbStack_b8 + 0x78) = uVar23;
                      goto LAB_c04f92c8;
                    }
                  }
                }
                goto LAB_c04f9824;
              }
              *pbStack_b8 = *pbStack_b8 | 0x80;
              if (piStack_a8 == (int *)0x0) {
                pbStack_b8[1] = pbStack_b8[1] | 1;
              }
              else {
                *(int *)(pbStack_b8 + 0x34) = piStack_a8[0x43];
                yaffs_load_attribs(pbStack_b8);
                pbStack_b8[1] = pbStack_b8[1] & 0xfe;
              }
              *(int *)(pbStack_b8 + 0x28) = iVar17;
              bVar22 = true;
            }
            else {
              if ((int)(DAT_c081a3c0 << 1) < 0) {
                printk(&DAT_c075d498,iVar15,iVar5,uStack_6c,iVar17);
              }
              if (piStack_a8 == (int *)0x0) {
                iVar5 = iStack_3c;
              }
              else {
                iVar5 = *piStack_a8;
              }
              pbStack_b8 = (byte *)yaffs_retype_obj(pbStack_b8,iVar5);
              if (-1 < (char)*pbStack_b8) goto LAB_c04f95ae;
LAB_c04f9824:
              bVar22 = true;
            }
          }
LAB_c04f92c8:
          iVar14 = iVar14 + -1;
          uVar18 = (uint)(uVar18 != 0);
          uVar20 = uVar18 ^ 1;
          if (iVar14 < 0) {
            uVar19 = 0;
          }
          else {
            uVar19 = uVar20;
          }
        } while (uVar19 != 0);
        if ((int)uStack_c4 < 0) {
          uVar20 = 0;
        }
      }
LAB_c04f92f8:
      if ((*(byte *)((int)puVar16 + 2) & 0xf0) == 0x20) {
        *(byte *)((int)puVar16 + 2) = *(byte *)((int)puVar16 + 2) & 0xf | 0x50;
      }
LAB_c04f930e:
      if ((*(uint *)(iVar10 + iVar13 * 8) & 0x80fffc00) == 0x500000) {
        yaffs_block_became_dirty(param_1,iVar7);
      }
    } while (uVar20 != 0);
  }
  yaffs_skip_rest_of_block(param_1);
  if (bVar2) {
    vfree(iStack_a4);
  }
  else {
    kfree();
  }
  yaffs_link_fixup(param_1,&pppppppbStack_78);
  yaffs_release_temp_buffer(param_1,piVar4);
  if (uVar18 != 0) {
    return 0;
  }
  if ((int)(DAT_c081a3c0 << 0x1c) < 0) {
    printk(&DAT_c075d4ec);
  }
  return 1;
}
