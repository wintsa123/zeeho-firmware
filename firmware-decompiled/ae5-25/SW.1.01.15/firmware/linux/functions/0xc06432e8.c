// 功能：HTB 出队主循环：取当前时间更新等待树与 throttle 状态，按活跃优先级位图经 htb_lookup_leaf 找叶子类并调用子 qdisc->dequeue，取包后按层级扣减令牌、更新类统计与速率估计，必要时 htb_change_class_mode/htb_add_to_wait_tree 并按需 qdisc_watchdog_schedule_ns 重新调度。
// 名称：htb_dequeue
// 地址：0xc06432e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc064394c) */
/* WARNING: Removing unreachable block (ram,0xc0643a1a) */
/* WARNING: Removing unreachable block (ram,0xc0643954) */

int * htb_dequeue(int param_1)

{
  byte bVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *extraout_r1;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  int *piVar18;
  int iVar19;
  uint uVar20;
  bool bVar21;
  bool bVar22;
  uint uStack_b0;
  int iStack_ac;
  uint uStack_a8;
  int iStack_a4;
  uint uStack_98;
  int iStack_94;
  uint uStack_90;
  int iStack_8c;
  uint uStack_88;
  uint uStack_84;
  int *piStack_78;
  uint *puStack_74;
  uint uStack_70;
  uint uStack_6c;
  undefined4 *puStack_5c;
  uint uStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;

  piVar18 = *(int **)(param_1 + 0xf4);
  if (piVar18 == (int *)0x0) {
    if (*(int *)(param_1 + 0x54) != 0) {
      ktime_get(&uStack_38);
      iVar6 = param_1 + 0xc0;
      uStack_70 = uStack_38 + 0x2a05f200;
      uStack_6c = iStack_34 + (0xd5fa0dff < uStack_38) + 1;
      puVar10 = (uint *)(param_1 + 0x1d0);
      *(uint *)(param_1 + 0x148) = uStack_38;
      *(int *)(param_1 + 0x14c) = iStack_34;
      piStack_78 = (int *)0x0;
      puStack_74 = (uint *)(param_1 + 400);
      do {
        uStack_88 = *puStack_74;
        uStack_84 = puStack_74[1];
        if ((int)((iStack_34 - uStack_84) - (uint)(uStack_38 < uStack_88)) < 0 ==
            (SBORROW4(iStack_34,uStack_84) !=
            SBORROW4(iStack_34 - uStack_84,(uint)(uStack_38 < uStack_88)))) {
          iVar4 = (int)piStack_78 * 100 + param_1 + 0x1f0;
          piVar18 = piStack_78;
          while( true ) {
            piVar7 = (int *)rb_first(iVar4,piVar18);
            piVar18 = piVar7 + -0x48;
            if (piVar7 == (int *)0x0) break;
            uStack_88 = piVar7[-4];
            uStack_84 = piVar7[-3];
            iVar14 = *(int *)(param_1 + 0x14c);
            bVar21 = *(uint *)(param_1 + 0x148) < uStack_88;
            if ((int)((iVar14 - uStack_84) - (uint)bVar21) < 0 !=
                (SBORROW4(iVar14,uStack_84) != SBORROW4(iVar14 - uStack_84,(uint)bVar21)))
            goto LAB_c064395c;
            if ((int *)*piVar7 == piVar7) {
              htb_safe_rb_erase_part_0();
            }
            else {
              rb_erase(piVar7,iVar4);
              *piVar7 = (int)piVar7;
            }
            uStack_a8 = *(uint *)(param_1 + 0x148) - piVar7[-0x1e];
            iStack_a4 = (*(int *)(param_1 + 0x14c) - piVar7[-0x1d]) -
                        (uint)(*(uint *)(param_1 + 0x148) < (uint)piVar7[-0x1e]);
            uVar8 = piVar7[-0x38];
            iVar14 = piVar7[-0x37];
            if ((int)((iVar14 - iStack_a4) - (uint)(uVar8 < uStack_a8)) < 0 !=
                (SBORROW4(iVar14,iStack_a4) !=
                SBORROW4(iVar14 - iStack_a4,(uint)(uVar8 < uStack_a8)))) {
              uStack_a8 = uVar8;
              iStack_a4 = iVar14;
            }
            uStack_30 = uStack_a8;
            iStack_2c = iStack_a4;
            htb_change_class_mode(iVar6,piVar18,&uStack_30);
            if (piVar7[-1] != 2) {
              htb_add_to_wait_tree(iVar6,piVar18,uStack_30,iStack_2c);
              piVar18 = extraout_r1;
            }
          }
          uStack_88 = 0;
          uStack_84 = 0;
LAB_c064395c:
          if (uStack_88 == 0 && uStack_84 == 0) {
            uStack_88 = *(uint *)(param_1 + 0x148) + 1000000000;
            uStack_84 = *(int *)(param_1 + 0x14c) + (uint)(0xc46535ff < *(uint *)(param_1 + 0x148));
          }
          *puStack_74 = uStack_88;
          puStack_74[1] = uStack_84;
        }
        uVar8 = ~puVar10[(int)piStack_78];
        if (puVar10[(int)piStack_78] != 0) {
          do {
            uVar9 = 0x1f - LZCOUNT(uVar8 + 1 & ~uVar8);
            uVar3 = 1 << (uVar9 & 0xff);
            iVar19 = uVar9 * 0xc;
            iVar14 = (int)piStack_78 * 100 + 0x134 + iVar19 + iVar6;
            iVar4 = htb_lookup_leaf(iVar14,uVar9);
            if (iVar4 != 0) {
              puStack_5c = (undefined4 *)(iVar6 + iVar19 + 0x138);
              iVar12 = iVar4;
              do {
                if (*(int *)(*(int *)(iVar4 + 0xd8) + 0x54) != 0) {
                  piVar18 = (int *)(**(code **)(*(int *)(iVar4 + 0xd8) + 4))();
                  if (piVar18 != (int *)0x0) {
                    uVar8 = piVar18[6];
                    uVar3 = 1;
                    if (*(short *)(piVar18[0x28] + 2) != 0) {
                      uVar3 = (uint)*(ushort *)(piVar18[0x28] + 4);
                    }
                    uVar11 = *(uint *)(iVar4 + 0x78);
                    *(uint *)(iVar4 + 0x78) = uVar11 + uVar8;
                    iVar14 = iVar4 + (int)piStack_78 * 4;
                    *(uint *)(iVar4 + 0x7c) = *(int *)(iVar4 + 0x7c) + (uint)CARRY4(uVar11,uVar8);
                    *(uint *)(iVar4 + 0x80) = uVar3 + *(int *)(iVar4 + 0x80);
                    iVar12 = *(int *)(iVar14 + 0xb8) - piVar18[6];
                    *(int *)(iVar14 + 0xb8) = iVar12;
                    if (iVar12 < 0) {
                      *(int *)(iVar14 + 0xb8) = iVar12 + *(int *)(iVar4 + 0x4c);
                      if (piStack_78 == (int *)0x0) {
                        uVar16 = *(undefined4 *)(uVar9 * 0xc + param_1 + 0x1f8);
                      }
                      else {
                        puStack_5c = (undefined4 *)(iVar19 + 0xb4 + *(int *)(iVar4 + 100));
                        uVar16 = *(undefined4 *)(uVar9 * 0xc + *(int *)(iVar4 + 100) + 0xb4);
                      }
                      uVar16 = rb_next(uVar16);
                      *puStack_5c = uVar16;
                    }
                    if (*(int *)(*(int *)(iVar4 + 0xd8) + 0x54) == 0) {
                      if (*(int *)(iVar4 + 0x118) == 0) {
                        warn_slowpath_null("net/sched/sch_htb.c",0x236);
                      }
                      htb_deactivate_prios(iVar6,iVar4);
                      iVar14 = *(int *)(iVar4 + 0xb0);
                      piVar7 = *(int **)(iVar4 + 0xb4);
                      *(undefined4 *)(iVar4 + 0x118) = 0;
                      *(int **)(iVar14 + 4) = piVar7;
                      *piVar7 = iVar14;
                      *(int *)(iVar4 + 0xb0) = iVar4 + 0xb0;
                      *(int *)(iVar4 + 0xb4) = iVar4 + 0xb0;
                    }
                    iVar14 = piVar18[6];
                    do {
                      uVar8 = *(uint *)(param_1 + 0x148) - *(uint *)(iVar4 + 0xa8);
                      uVar3 = *(uint *)(iVar4 + 0x40);
                      iVar12 = *(int *)(iVar4 + 0x44);
                      iVar19 = (*(int *)(param_1 + 0x14c) - *(int *)(iVar4 + 0xac)) -
                               (uint)(*(uint *)(param_1 + 0x148) < *(uint *)(iVar4 + 0xa8));
                      if ((int)((iVar12 - iVar19) - (uint)(uVar3 < uVar8)) < 0 !=
                          (SBORROW4(iVar12,iVar19) !=
                          SBORROW4(iVar12 - iVar19,(uint)(uVar3 < uVar8)))) {
                        iVar19 = iVar12;
                        uVar8 = uVar3;
                      }
                      piVar7 = *(int **)(iVar4 + 0x5c);
                      bVar21 = piVar7 == piStack_78;
                      if ((int)piVar7 < (int)piStack_78) {
                        uVar9 = *(uint *)(iVar4 + 0x98);
                        *(uint *)(iVar4 + 0x98) = uVar9 + uVar8;
                        iStack_8c = -iVar12 - (uint)(uVar3 != 0);
                        *(uint *)(iVar4 + 0x9c) =
                             *(int *)(iVar4 + 0x9c) + iVar19 + (uint)CARRY4(uVar9,uVar8);
                        *(int *)(iVar4 + 0x88) = *(int *)(iVar4 + 0x88) + 1;
                      }
                      else {
                        if (bVar21) {
                          piVar7 = *(int **)(iVar4 + 0x84);
                        }
                        uVar9 = *(uint *)(iVar4 + 0x30);
                        iVar5 = *(int *)(iVar4 + 0x34);
                        if (bVar21) {
                          *(int *)(iVar4 + 0x84) = (int)piVar7 + 1;
                        }
                        uVar11 = uVar8 + *(uint *)(iVar4 + 0x98);
                        iVar13 = iVar19 + *(int *)(iVar4 + 0x9c) +
                                          (uint)CARRY4(uVar8,*(uint *)(iVar4 + 0x98));
                        bVar22 = SBORROW4(iVar13,iVar5) !=
                                 SBORROW4(iVar13 - iVar5,(uint)(uVar11 < uVar9));
                        bVar21 = (int)((iVar13 - iVar5) - (uint)(uVar11 < uVar9)) < 0;
                        if (bVar21 != bVar22) {
                          iVar5 = iVar13;
                        }
                        if (bVar21 != bVar22) {
                          uVar9 = uVar11;
                        }
                        uVar11 = (uint)*(ushort *)(iVar4 + 0x1c) + iVar14;
                        if (*(char *)(iVar4 + 0x1e) == '\x02') {
                          bVar1 = *(byte *)(iVar4 + 0x1f);
                          lVar2 = (ulonglong)(((uVar11 + 0x2f) / 0x30) * 0x35) *
                                  (ulonglong)*(uint *)(iVar4 + 0x18);
                        }
                        else {
                          bVar1 = *(byte *)(iVar4 + 0x1f);
                          lVar2 = (ulonglong)uVar11 * (ulonglong)*(uint *)(iVar4 + 0x18);
                        }
                        uVar15 = (uint)bVar1;
                        uVar11 = (uint)((ulonglong)lVar2 >> 0x20);
                        uVar20 = (uint)lVar2 >> uVar15 | uVar11 << (0x20 - uVar15 & 0xff) |
                                 uVar11 >> (uVar15 - 0x20 & 0xff);
                        uStack_98 = uVar9 - uVar20;
                        iStack_94 = (iVar5 - (uVar11 >> uVar15)) - (uint)(uVar9 < uVar20);
                        iStack_8c = -iVar12 - (uint)(uVar3 != 0);
                        if ((int)((iStack_8c - iStack_94) - (uint)(-uVar3 < uStack_98)) < 0 ==
                            (SBORROW4(iStack_8c,iStack_94) !=
                            SBORROW4(iStack_8c - iStack_94,(uint)(-uVar3 < uStack_98)))) {
                          uStack_98 = 1 - uVar3;
                          iStack_94 = -iVar12 - (uint)(1 < uVar3);
                        }
                        *(uint *)(iVar4 + 0x98) = uStack_98;
                        *(int *)(iVar4 + 0x9c) = iStack_94;
                      }
                      uStack_90 = -uVar3;
                      uVar9 = *(uint *)(iVar4 + 0x38);
                      iVar5 = *(int *)(iVar4 + 0x3c);
                      uVar11 = uVar8 + *(uint *)(iVar4 + 0xa0);
                      iVar19 = iVar19 + *(int *)(iVar4 + 0xa4) +
                                        (uint)CARRY4(uVar8,*(uint *)(iVar4 + 0xa0));
                      bVar22 = SBORROW4(iVar19,iVar5) !=
                               SBORROW4(iVar19 - iVar5,(uint)(uVar11 < uVar9));
                      bVar21 = (int)((iVar19 - iVar5) - (uint)(uVar11 < uVar9)) < 0;
                      if (bVar21 != bVar22) {
                        iVar5 = iVar19;
                      }
                      if (bVar21 != bVar22) {
                        uVar9 = uVar11;
                      }
                      uVar8 = (uint)*(ushort *)(iVar4 + 0x2c) + iVar14;
                      if (*(char *)(iVar4 + 0x2e) == '\x02') {
                        bVar1 = *(byte *)(iVar4 + 0x2f);
                        lVar2 = (ulonglong)(((uVar8 + 0x2f) / 0x30) * 0x35) *
                                (ulonglong)*(uint *)(iVar4 + 0x28);
                      }
                      else {
                        bVar1 = *(byte *)(iVar4 + 0x2f);
                        lVar2 = (ulonglong)uVar8 * (ulonglong)*(uint *)(iVar4 + 0x28);
                      }
                      uVar11 = (uint)bVar1;
                      uVar8 = (uint)((ulonglong)lVar2 >> 0x20);
                      uVar15 = (uint)lVar2 >> uVar11 | uVar8 << (0x20 - uVar11 & 0xff) |
                               uVar8 >> (uVar11 - 0x20 & 0xff);
                      uStack_b0 = uVar9 - uVar15;
                      iStack_ac = (iVar5 - (uVar8 >> uVar11)) - (uint)(uVar9 < uVar15);
                      if ((int)((iStack_8c - iStack_ac) - (uint)(uStack_90 < uStack_b0)) < 0 ==
                          (SBORROW4(iStack_8c,iStack_ac) !=
                          SBORROW4(iStack_8c - iStack_ac,(uint)(uStack_90 < uStack_b0)))) {
                        uStack_b0 = 1 - uVar3;
                        iStack_ac = -iVar12 - (uint)(1 < uVar3);
                      }
                      iVar12 = *(int *)(iVar4 + 0x11c);
                      *(uint *)(iVar4 + 0xa0) = uStack_b0;
                      *(int *)(iVar4 + 0xa4) = iStack_ac;
                      uVar16 = *(undefined4 *)(param_1 + 0x14c);
                      *(undefined4 *)(iVar4 + 0xa8) = *(undefined4 *)(param_1 + 0x148);
                      *(undefined4 *)(iVar4 + 0xac) = uVar16;
                      uStack_30 = 0;
                      iStack_2c = 0;
                      htb_change_class_mode(iVar6,iVar4,&uStack_30);
                      iVar19 = *(int *)(iVar4 + 0x11c);
                      if (iVar12 != iVar19) {
                        if (iVar12 != 2) {
                          iVar12 = iVar4 + 0x120;
                          if (*(int *)(iVar4 + 0x120) == iVar12) {
                            htb_safe_rb_erase_part_0();
                            iVar19 = *(int *)(iVar4 + 0x11c);
                          }
                          else {
                            rb_erase(iVar12,*(int *)(iVar4 + 0x5c) * 100 + iVar6 + 0x130);
                            iVar19 = *(int *)(iVar4 + 0x11c);
                            *(int *)(iVar4 + 0x120) = iVar12;
                          }
                        }
                        if (iVar19 != 2) {
                          htb_add_to_wait_tree(iVar6,iVar4,uStack_30,iStack_2c);
                        }
                      }
                      if (*(int *)(iVar4 + 0x5c) != 0) {
                        uVar8 = piVar18[6];
                        if (*(short *)(piVar18[0x28] + 2) == 0) {
                          uVar3 = 1;
                        }
                        else {
                          uVar3 = (uint)*(ushort *)(piVar18[0x28] + 4);
                        }
                        uVar9 = *(uint *)(iVar4 + 0x78);
                        *(uint *)(iVar4 + 0x78) = uVar9 + uVar8;
                        *(uint *)(iVar4 + 0x7c) = *(int *)(iVar4 + 0x7c) + (uint)CARRY4(uVar9,uVar8)
                        ;
                        *(uint *)(iVar4 + 0x80) = *(int *)(iVar4 + 0x80) + uVar3;
                      }
                      iVar4 = *(int *)(iVar4 + 100);
                    } while (iVar4 != 0);
                    uVar8 = piVar18[6];
                    goto LAB_c064331c;
                  }
                  qdisc_warn_nonwc(&DAT_c078588c,*(undefined4 *)(iVar4 + 0xd8));
                  if (piStack_78 == (int *)0x0) {
                    uVar16 = *(undefined4 *)(param_1 + iVar19 + 0x1f8);
                    puVar17 = puStack_5c;
                  }
                  else {
                    uVar16 = *(undefined4 *)(*(int *)(iVar4 + 100) + iVar19 + 0xb4);
                    puVar17 = (undefined4 *)(*(int *)(iVar4 + 100) + iVar19 + 0xb4);
                  }
                  uVar16 = rb_next(uVar16);
                  *puVar17 = uVar16;
                  iVar4 = htb_lookup_leaf(iVar14,uVar9);
                  iVar5 = iVar12;
                  if (iVar4 != iVar12) goto joined_r0xc06438f0;
                  break;
                }
                if (*(int *)(iVar4 + 0x118) == 0) {
                  warn_slowpath_null("net/sched/sch_htb.c",0x236);
                }
                htb_deactivate_prios(iVar6,iVar4);
                iVar5 = *(int *)(iVar4 + 0xb0);
                piVar18 = *(int **)(iVar4 + 0xb4);
                *(undefined4 *)(iVar4 + 0x118) = 0;
                *(int **)(iVar5 + 4) = piVar18;
                *piVar18 = iVar5;
                *(int *)(iVar4 + 0xb0) = iVar4 + 0xb0;
                *(int *)(iVar4 + 0xb4) = iVar4 + 0xb0;
                if ((uVar3 & puVar10[(int)piStack_78]) == 0) break;
                iVar5 = htb_lookup_leaf(iVar14,uVar9);
                bVar21 = iVar4 != iVar12;
                iVar4 = iVar5;
                if (bVar21) {
                  iVar5 = iVar12;
                }
joined_r0xc06438f0:
                iVar12 = iVar5;
              } while (iVar4 != 0);
            }
            uVar8 = uVar8 | uVar3;
          } while (uVar8 != 0xffffffff);
        }
        if ((int)((uStack_84 - uStack_6c) - (uint)(uStack_88 < uStack_70)) < 0 !=
            (SBORROW4(uStack_84,uStack_6c) !=
            SBORROW4(uStack_84 - uStack_6c,(uint)(uStack_88 < uStack_70)))) {
          uStack_70 = uStack_88;
          uStack_6c = uStack_84;
        }
        piStack_78 = (int *)((int)piStack_78 + 1);
        if (puVar10 == puStack_74 + 2) {
          iVar6 = *(int *)(param_1 + 0x14c);
          *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
          bVar21 = *(uint *)(param_1 + 0x148) < uStack_70;
          if ((int)((iVar6 - uStack_6c) - (uint)bVar21) < 0 ==
              (SBORROW4(iVar6,uStack_6c) != SBORROW4(iVar6 - uStack_6c,(uint)bVar21))) {
            queue_work_on(1,0,param_1 + 0xe4);
            return (int *)0x0;
          }
          qdisc_watchdog_schedule_ns(param_1 + 0x108,uStack_6c,uStack_70,uStack_6c);
          return (int *)0x0;
        }
        uStack_38 = *(uint *)(param_1 + 0x148);
        iStack_34 = *(int *)(param_1 + 0x14c);
        puStack_74 = puStack_74 + 2;
      } while( true );
    }
  }
  else {
    iVar6 = *piVar18;
    *(int *)(param_1 + 0xf4) = iVar6;
    *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + -1;
    if (iVar6 == 0) {
      *(undefined4 *)(param_1 + 0xf8) = 0;
    }
    uVar8 = piVar18[6];
    *piVar18 = 0;
LAB_c064331c:
    if (*(short *)(piVar18[0x28] + 2) == 0) {
      uVar3 = 1;
    }
    else {
      uVar3 = (uint)*(ushort *)(piVar18[0x28] + 4);
    }
    uVar9 = *(uint *)(param_1 + 0x58);
    *(uint *)(param_1 + 0x58) = uVar9 + uVar8;
    *(uint *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + (uint)CARRY4(uVar9,uVar8);
    *(uint *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + uVar3;
    iVar6 = piVar18[6];
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
    *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) - iVar6;
  }
  return piVar18;
}
