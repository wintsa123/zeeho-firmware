// 功能：loop worker 处理排队请求：按命令类型对 backing file 执行 read/write/discard/write_same/flush，支持直接 IO、加密传输和零填充，最后完成块请求。
// 名称：loop_queue_work
// 地址：0xc0591b00
// 组件：Linux
// 反编译器：Ghidra 12.2

void loop_queue_work(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  code *pcVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined8 uVar19;
  int iStack_7c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  int iStack_48;
  int iStack_40;
  uint uStack_3c;
  uint uStack_38;

  iVar17 = *(int *)(param_1 + 0x14);
  uVar8 = *(uint *)(iVar17 + 0x2c) >> 0x1d;
  iVar16 = *(int *)(*(int *)(iVar17 + 0x18) + 0x200);
  if ((uVar8 == 0) || (-1 < *(int *)(iVar16 + 0x18) << 0x1f)) {
    uVar2 = *(uint *)(iVar17 + 0x38) * 0x200;
    uVar13 = uVar2 + *(uint *)(iVar16 + 8);
    uVar2 = (*(int *)(iVar17 + 0x3c) << 9 | *(uint *)(iVar17 + 0x38) >> 0x17) +
            *(int *)(iVar16 + 0xc) + (uint)CARRY4(uVar2,*(uint *)(iVar16 + 8));
    switch(uVar8) {
    case 0:
      if (*(int *)(iVar16 + 0x1c) == 0) {
        if (*(char *)(iVar17 + 0x108) == '\0') {
          piVar15 = *(int **)(iVar17 + 0x40);
          uStack_58 = uVar13;
          uStack_54 = uVar2;
          if (piVar15 == (int *)0x0) {
LAB_c05921f6:
            if (*(char *)(param_1 + 0x20) != '\0') {
              return;
            }
            goto LAB_c0592180;
          }
          do {
            uVar2 = piVar15[8];
            iVar12 = piVar15[9];
            iVar3 = piVar15[10];
            if (uVar2 != 0) {
              do {
                while( true ) {
                  iVar5 = piVar15[0x16] + iVar12 * 0xc;
                  uStack_50 = *(uint *)(piVar15[0x16] + iVar12 * 0xc);
                  uStack_4c = *(int *)(iVar5 + 4) - iVar3;
                  iStack_48 = *(int *)(iVar5 + 8) + iVar3;
                  if (uVar2 <= uStack_4c) {
                    uStack_4c = uVar2;
                  }
                  iov_iter_bvec(&iStack_40,4,&uStack_50,1,uStack_4c);
                  uVar8 = vfs_iter_read(*(undefined4 *)(iVar16 + 0xd8),&iStack_40,&uStack_58);
                  if ((int)uVar8 < 0) goto LAB_c0591bb2;
                  flush_dcache_page(uStack_50);
                  if (uStack_4c != uVar8) {
                    for (piVar10 = *(int **)(iVar17 + 0x40); piVar10 != (int *)0x0;
                        piVar10 = (int *)*piVar10) {
                      zero_fill_bio(piVar10);
                    }
                    goto LAB_c0591cd6;
                  }
                  _cond_resched();
                  uVar8 = uStack_4c;
                  if (((uint)piVar15[3] >> 0x1d) - 2 < 3) break;
                  iVar5 = piVar15[0x16];
                  if ((uVar2 < uStack_4c) && (DAT_c08347f1 == '\0')) {
                    DAT_c08347f1 = '\x01';
                    warn_slowpath_fmt("include/linux/bvec.h",0x49,
                                      "Attempted to advance past end of bvec iter\n");
                  }
                  if (uVar8 != 0) {
                    do {
                      uVar13 = uVar2;
                      if (uVar8 <= uVar2) {
                        uVar13 = uVar8;
                      }
                      iVar18 = *(int *)(iVar12 * 0xc + iVar5 + 4);
                      uVar7 = iVar18 - iVar3;
                      if (uVar13 <= uVar7) {
                        uVar7 = uVar13;
                      }
                      iVar3 = iVar3 + uVar7;
                      uVar8 = uVar8 - uVar7;
                      uVar2 = uVar2 - uVar7;
                      if (iVar18 == iVar3) {
                        iVar12 = iVar12 + 1;
                        iVar3 = 0;
                      }
                    } while (uVar8 != 0);
                    goto LAB_c0591cd2;
                  }
                }
                uVar2 = uVar2 - uStack_4c;
LAB_c0591cd2:
              } while (uVar2 != 0);
            }
LAB_c0591cd6:
            piVar15 = (int *)*piVar15;
          } while (piVar15 != (int *)0x0);
          uVar8 = 0;
        }
        else {
          uVar8 = lo_rw_aio(iVar16,iVar17 + 0xe8,uVar13,uVar2,0);
        }
      }
      else {
        uStack_58 = uVar13;
        uStack_54 = uVar2;
        uVar2 = __alloc_pages_nodemask(0x2400000,0,&DAT_c0834478);
        if (uVar2 == 0) goto LAB_c0591b84;
        piVar15 = *(int **)(iVar17 + 0x40);
        if (piVar15 == (int *)0x0) {
          __free_pages(uVar2,0);
          if (*(char *)(param_1 + 0x20) != '\0') {
            return;
          }
          iVar17 = *(int *)(param_1 + 0x14);
LAB_c0592180:
          uVar14 = 0;
          goto LAB_c0591b8e;
        }
        do {
          uVar13 = piVar15[8];
          iStack_7c = piVar15[9];
          iVar12 = piVar15[10];
          if (uVar13 != 0) {
            do {
              while( true ) {
                uVar6 = uStack_54;
                uVar7 = uStack_58;
                iVar3 = piVar15[0x16] + iStack_7c * 0xc;
                iVar5 = *(int *)(iVar3 + 8);
                uVar9 = *(int *)(iVar3 + 4) - iVar12;
                uVar14 = *(undefined4 *)(piVar15[0x16] + iStack_7c * 0xc);
                iStack_48 = 0;
                if (uVar13 <= uVar9) {
                  uVar9 = uVar13;
                }
                uStack_50 = uVar2;
                uStack_4c = uVar9;
                iov_iter_bvec(&iStack_40,4,&uStack_50,1,uVar9);
                uVar4 = vfs_iter_read(*(undefined4 *)(iVar16 + 0xd8),&iStack_40,&uStack_58);
                if ((int)uVar4 < 0) {
                  uVar8 = uVar4;
                  goto LAB_c0591f8e;
                }
                uVar8 = (**(code **)(iVar16 + 0x1c))(iVar16,0,uVar2,0,uVar14,iVar5 + iVar12,uVar4);
                if (uVar8 != 0) {
                  uVar19 = ___ratelimit(&DAT_c0821ec0,"lo_do_transfer");
                  if ((int)uVar19 != 0) {
                    printk(&DAT_c076a060,(int)((ulonglong)uVar19 >> 0x20),uVar7 & 0xfffffe00,
                           ((int)uVar6 >> 9) << 9 | uVar6 & 0x1ff,uVar4);
                  }
                  goto LAB_c0591f8e;
                }
                flush_dcache_page(uVar14);
                if (uVar4 != uVar9) {
                  for (piVar10 = *(int **)(iVar17 + 0x40); piVar10 != (int *)0x0;
                      piVar10 = (int *)*piVar10) {
                    zero_fill_bio(piVar10);
                  }
                  goto LAB_c0591f80;
                }
                if (((uint)piVar15[3] >> 0x1d) - 2 < 3) break;
                iVar3 = piVar15[0x16];
                if ((uVar13 < uVar9) && (DAT_c08347f1 == '\0')) {
                  DAT_c08347f1 = '\x01';
                  warn_slowpath_fmt("include/linux/bvec.h",0x49,
                                    "Attempted to advance past end of bvec iter\n");
                }
                if (uVar9 != 0) {
                  do {
                    uVar8 = uVar13;
                    if (uVar9 <= uVar13) {
                      uVar8 = uVar9;
                    }
                    iVar5 = *(int *)(iStack_7c * 0xc + iVar3 + 4);
                    uVar7 = iVar5 - iVar12;
                    if (uVar8 <= uVar7) {
                      uVar7 = uVar8;
                    }
                    iVar12 = iVar12 + uVar7;
                    uVar9 = uVar9 - uVar7;
                    uVar13 = uVar13 - uVar7;
                    if (iVar5 == iVar12) {
                      iStack_7c = iStack_7c + 1;
                      iVar12 = 0;
                    }
                  } while (uVar9 != 0);
                  goto LAB_c0591f7a;
                }
              }
              uVar13 = uVar13 - uVar4;
LAB_c0591f7a:
            } while (uVar13 != 0);
          }
LAB_c0591f80:
          piVar15 = (int *)*piVar15;
        } while (piVar15 != (int *)0x0);
        uVar8 = 0;
LAB_c0591f8e:
        __free_pages(uVar2,0);
      }
      break;
    case 1:
      if (*(int *)(iVar16 + 0x1c) == 0) {
        if (*(char *)(iVar17 + 0x108) == '\0') {
          piVar15 = *(int **)(iVar17 + 0x40);
          uStack_50 = uVar13;
          uStack_4c = uVar2;
          if (piVar15 == (int *)0x0) goto LAB_c05921f6;
          uVar8 = 0;
          do {
            uVar2 = piVar15[8];
            iVar17 = piVar15[9];
            iVar12 = piVar15[10];
            if (uVar2 != 0) {
LAB_c0591d42:
              do {
                iVar3 = piVar15[0x16] + iVar17 * 0xc;
                iStack_40 = *(int *)(piVar15[0x16] + iVar17 * 0xc);
                uStack_3c = *(int *)(iVar3 + 4) - iVar12;
                uStack_38 = *(int *)(iVar3 + 8) + iVar12;
                if (uVar2 <= uStack_3c) {
                  uStack_3c = uVar2;
                }
                uVar8 = lo_write_bvec(*(undefined4 *)(iVar16 + 0xd8),&iStack_40,&uStack_50);
                if ((int)uVar8 < 0) break;
                _cond_resched();
                uVar13 = uStack_3c;
                if (((uint)piVar15[3] >> 0x1d) - 2 < 3) {
                  uVar2 = uVar2 - uStack_3c;
                }
                else {
                  iVar3 = piVar15[0x16];
                  if ((uVar2 < uStack_3c) && (DAT_c08347f1 == '\0')) {
                    DAT_c08347f1 = '\x01';
                    warn_slowpath_fmt("include/linux/bvec.h",0x49,
                                      "Attempted to advance past end of bvec iter\n");
                  }
                  if (uVar13 == 0) goto LAB_c0591d42;
                  do {
                    uVar7 = uVar2;
                    if (uVar13 <= uVar2) {
                      uVar7 = uVar13;
                    }
                    iVar5 = *(int *)(iVar17 * 0xc + iVar3 + 4);
                    uVar6 = iVar5 - iVar12;
                    if (uVar7 <= uVar6) {
                      uVar6 = uVar7;
                    }
                    iVar12 = iVar12 + uVar6;
                    uVar13 = uVar13 - uVar6;
                    uVar2 = uVar2 - uVar6;
                    if (iVar5 == iVar12) {
                      iVar17 = iVar17 + 1;
                      iVar12 = 0;
                    }
                  } while (uVar13 != 0);
                }
              } while (uVar2 != 0);
            }
            piVar15 = (int *)*piVar15;
          } while (piVar15 != (int *)0x0);
        }
        else {
          uVar8 = lo_rw_aio(iVar16,iVar17 + 0xe8,uVar13,uVar2,1);
        }
      }
      else {
        uStack_50 = uVar13;
        uStack_4c = uVar2;
        iVar12 = __alloc_pages_nodemask(0x2400000,0,&DAT_c0834478);
        if (iVar12 == 0) goto LAB_c0591b84;
        piVar15 = *(int **)(iVar17 + 0x40);
        if (piVar15 == (int *)0x0) {
          __free_pages(iVar12,0);
          if (*(char *)(param_1 + 0x20) != '\0') {
            return;
          }
          iVar17 = *(int *)(param_1 + 0x14);
          goto LAB_c0592180;
        }
        uVar8 = 0;
        do {
          uVar2 = piVar15[8];
          iVar17 = piVar15[9];
          iVar3 = piVar15[10];
joined_r0xc0591fde:
          if (uVar2 != 0) {
            do {
              uVar7 = uStack_4c;
              uVar13 = uStack_50;
              iVar18 = piVar15[0x16] + iVar17 * 0xc;
              iVar5 = (int)uStack_4c >> 9;
              uVar6 = *(int *)(iVar18 + 4) - iVar3;
              if (uVar2 <= uVar6) {
                uVar6 = uVar2;
              }
              uVar8 = (**(code **)(iVar16 + 0x1c))
                                (iVar16,1,iVar12,0,*(undefined4 *)(piVar15[0x16] + iVar17 * 0xc),
                                 *(int *)(iVar18 + 8) + iVar3,uVar6);
              if (uVar8 != 0) {
                uVar19 = ___ratelimit(&DAT_c0821ec0,"lo_do_transfer");
                if ((int)uVar19 != 0) {
                  printk(&DAT_c076a060,(int)((ulonglong)uVar19 >> 0x20),uVar13 & 0xfffffe00,
                         iVar5 << 9 | uVar7 & 0x1ff,uVar6);
                }
                goto LAB_c05920aa;
              }
              iStack_40 = iVar12;
              uStack_3c = uVar6;
              uStack_38 = uVar8;
              uVar8 = lo_write_bvec(*(undefined4 *)(iVar16 + 0xd8),&iStack_40,&uStack_50);
              if ((int)uVar8 < 0) goto LAB_c05920aa;
              if (((uint)piVar15[3] >> 0x1d) - 2 < 3) {
                uVar2 = uVar2 - uVar6;
                goto joined_r0xc0591fde;
              }
              iVar5 = piVar15[0x16];
              if ((uVar2 < uVar6) && (DAT_c08347f1 == '\0')) {
                DAT_c08347f1 = '\x01';
                warn_slowpath_fmt("include/linux/bvec.h",0x49,
                                  "Attempted to advance past end of bvec iter\n");
              }
            } while (uVar6 == 0);
            do {
              uVar13 = uVar2;
              if (uVar6 <= uVar2) {
                uVar13 = uVar6;
              }
              iVar18 = *(int *)(iVar17 * 0xc + iVar5 + 4);
              uVar7 = iVar18 - iVar3;
              if (uVar13 <= uVar7) {
                uVar7 = uVar13;
              }
              iVar3 = iVar3 + uVar7;
              uVar6 = uVar6 - uVar7;
              uVar2 = uVar2 - uVar7;
              if (iVar18 == iVar3) {
                iVar17 = iVar17 + 1;
                iVar3 = 0;
              }
            } while (uVar6 != 0);
            goto joined_r0xc0591fde;
          }
LAB_c05920aa:
          piVar15 = (int *)*piVar15;
        } while (piVar15 != (int *)0x0);
        __free_pages(iVar12,0);
      }
      break;
    case 2:
      pcVar11 = *(code **)(*(int *)(*(int *)(iVar16 + 0xd8) + 0x14) + 100);
      if ((pcVar11 == (code *)0x0) || (*(int *)(iVar16 + 0xc0) != 0)) goto LAB_c0591b8a;
      uVar8 = (*pcVar11)(*(int *)(iVar16 + 0xd8),3,uVar13,uVar2,*(undefined4 *)(iVar17 + 0x34),0);
      if (uVar8 != 0 && uVar8 != 0xffffffea) goto LAB_c0591b84;
      cVar1 = *(char *)(param_1 + 0x20);
      goto joined_r0xc0591e12;
    default:
      if (DAT_c08347f2 != '\0') goto LAB_c0591b8a;
      DAT_c08347f2 = '\x01';
      warn_slowpath_null("drivers/block/loop.c",0x223);
      goto LAB_c0591b84;
    case 5:
      uVar8 = vfs_fsync(*(undefined4 *)(iVar16 + 0xd8),0);
      if (uVar8 != 0 && uVar8 != 0xffffffea) goto LAB_c0591b84;
    }
LAB_c0591bb2:
    cVar1 = *(char *)(param_1 + 0x20);
joined_r0xc0591e12:
    if (cVar1 == '\0') {
      uVar14 = 0;
      if (uVar8 != 0) {
        uVar14 = 0xfffffffb;
      }
      iVar17 = *(int *)(param_1 + 0x14);
      goto LAB_c0591b8e;
    }
    if (uVar8 == 0) {
      return;
    }
LAB_c0591b84:
    iVar17 = *(int *)(param_1 + 0x14);
  }
LAB_c0591b8a:
  uVar14 = 0xfffffffb;
LAB_c0591b8e:
  blk_mq_complete_request(iVar17,uVar14);
  return;
}
