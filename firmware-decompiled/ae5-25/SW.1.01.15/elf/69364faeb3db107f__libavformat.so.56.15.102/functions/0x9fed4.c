// 功能：内部函数：中止执行流程或报告断言失败；调用 memcpy、FUN_0009c4d8、av_free、av_init_packet、av_log，使用字符串 "Dropped corrupted packet (stream = %d) "，并访问全局量 LAB_0009fee8，根据条件分支处理。
// 名称：FUN_0009fed4
// 地址：0x9fed4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_0009fed4(int param_1,void *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int *piVar10;
  int *piVar9;
  int iVar11;
  uint uVar12;
  int iVar13;
  void *pvVar14;
  int iVar15;
  uint uVar16;
  undefined4 uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  bool bVar22;
  undefined8 in_d17;
  undefined8 uVar23;
  uint local_50;
  uint uStack_4c;
  uint local_40;

LAB_0009fee8:
  do {
    pvVar14 = *(void **)(param_1 + 0x508);
    if (pvVar14 == (void *)0x0) goto LAB_000a02c6;
LAB_0009fef2:
    memcpy(param_2,pvVar14,0x50);
    iVar6 = *(int *)(param_1 + 0x518);
    iVar11 = *(int *)(*(int *)(param_1 + 0x1c) + *(int *)((int)param_2 + 0x20) * 4);
    if (iVar6 < 1) {
      if (*(int *)(iVar11 + 0x1c0) < 1) goto LAB_000a0216;
      FUN_0009c4d8(param_1,iVar11,0);
    }
    if (*(int *)(iVar11 + 0x1c0) < 1) {
      iVar6 = *(int *)(param_1 + 0x518);
LAB_000a0216:
      iVar11 = *(int *)((int)param_2 + 0x1c);
      *(undefined4 *)(param_1 + 0x508) = *(undefined4 *)((int)pvVar14 + 0x50);
      *(int *)(param_1 + 0x518) = iVar6 + iVar11;
      av_free(pvVar14);
      return 0;
    }
    uVar12 = 0;
    *(undefined4 *)((int)param_2 + 0x18) = 0;
    *(undefined4 *)((int)param_2 + 0x1c) = 0;
    av_init_packet(param_2);
    local_40 = (**(code **)(*(int *)(param_1 + 4) + 0x30))(param_1,param_2);
    if (-1 < (int)local_40) {
      do {
        if ((*(int *)(param_1 + 0x43c) << 0x17 < 0) && (*(int *)((int)param_2 + 0x24) << 0x1e < 0))
        {
          av_log(param_1,0x18,"Dropped corrupted packet (stream = %d)\n",
                 *(undefined4 *)((int)param_2 + 0x20));
          av_free_packet(param_2);
          goto LAB_0009fee8;
        }
        uVar12 = *(uint *)((int)param_2 + 0x20);
        if (*(uint *)(param_1 + 0x18) <= uVar12) {
          av_log(param_1,0x10,"Invalid stream index %d\n",uVar12);
          goto LAB_0009fee8;
        }
        uVar2 = *(uint *)(param_1 + 0x1c);
        uVar4 = *(uint *)((int)param_2 + 0x10);
        uVar7 = *(uint *)((int)param_2 + 0x14);
        iVar6 = *(int *)(uVar2 + uVar12 * 4);
        if (uVar7 != 0x80000000 || uVar4 != 0) {
          uVar1 = local_40;
          local_50 = uVar4;
          uStack_4c = uVar7;
        }
        else {
          uVar1 = *(uint *)((int)param_2 + 8);
          uVar2 = *(uint *)((int)param_2 + 0xc);
        }
        uVar18 = *(uint *)(iVar6 + 0x1f0);
        iVar11 = *(int *)(iVar6 + 500);
        if (uVar7 == 0x80000000 && uVar4 == 0) {
          local_50 = uVar1;
          uStack_4c = uVar2;
        }
        if (iVar11 == -0x80000000 && uVar18 == 0) {
          uVar2 = *(uint *)(iVar6 + 200);
          if (((int)uVar2 < 0x3f && (uStack_4c != 0x80000000 || local_50 != 0)) &&
             (*(int *)(param_1 + 0x4d8) != 0)) {
            uVar4 = 1 << (uVar2 & 0xff);
            VectorShiftRight(CONCAT44(*(undefined4 *)(iVar6 + 0x28),*(undefined4 *)(iVar6 + 0x28)),
                             0x20);
            uVar1 = 0 << (uVar2 & 0xff) | 1 << (uVar2 - 0x20 & 0xff) | 1U >> (0x20 - uVar2 & 0xff);
            uVar19 = local_50 & uVar4 - 1;
            uVar20 = uStack_4c & (uVar1 - 1) + (uint)(uVar4 != 0);
            uVar23 = av_rescale(0x3c,0,*(int *)(iVar6 + 0x2c),*(int *)(iVar6 + 0x2c) >> 0x1f);
            iVar11 = (int)((ulonglong)uVar23 >> 0x20);
            uVar7 = (uint)uVar23;
            uVar16 = uVar2 - 3;
            uVar18 = 1 << (uVar16 & 0xff);
            iVar3 = (uVar1 - (0 << (uVar16 & 0xff) | 1 << (uVar2 - 0x23 & 0xff) |
                             1U >> (0x20 - uVar16 & 0xff))) - (uint)(uVar4 < uVar18);
            iVar21 = (uVar20 - iVar11) - (uint)(uVar19 < uVar7);
            bVar22 = uVar19 < uVar4 - uVar18;
            if ((int)((uVar20 - iVar3) - (uint)bVar22) < 0 ==
                (SBORROW4(uVar20,iVar3) != SBORROW4(uVar20 - iVar3,(uint)bVar22))) {
              iVar11 = (uVar1 - iVar11) - (uint)(uVar4 < uVar7);
              bVar22 = uVar19 < uVar4 - uVar7;
              if ((int)((uVar20 - iVar11) - (uint)bVar22) < 0 ==
                  (SBORROW4(uVar20,iVar11) != SBORROW4(uVar20 - iVar11,(uint)bVar22))) {
                uVar17 = 0xffffffff;
              }
              else {
                uVar17 = 1;
              }
            }
            else {
              uVar17 = 1;
            }
            iVar11 = av_find_program_from_stream(param_1,0,uVar12);
            if (iVar11 == 0) {
              local_50 = 0;
              iVar11 = av_find_default_stream_index(param_1);
              iVar13 = *(int *)(*(int *)(param_1 + 0x1c) + iVar11 * 4);
              iVar11 = *(int *)(iVar13 + 500);
              if (iVar11 == -0x80000000 && *(int *)(iVar13 + 0x1f0) == 0) {
                if (*(int *)(param_1 + 0x18) != 0) {
                  do {
                    iVar11 = av_find_program_from_stream(param_1,0,local_50);
                    while (iVar11 != 0) {
                      local_50 = local_50 + 1;
                      if (*(uint *)(param_1 + 0x18) <= local_50) goto LAB_000a0126;
                      iVar11 = av_find_program_from_stream(param_1,0,local_50);
                    }
                    uVar12 = *(uint *)(param_1 + 0x18);
                    iVar11 = *(int *)(*(int *)(param_1 + 0x1c) + local_50 * 4);
                    local_50 = local_50 + 1;
                    *(uint *)(iVar11 + 0x1f0) = uVar19 - uVar7;
                    *(int *)(iVar11 + 500) = iVar21;
                    *(undefined4 *)(iVar11 + 0x1f8) = uVar17;
                  } while (local_50 < uVar12);
                }
                goto LAB_000a0126;
              }
              iVar3 = *(int *)(iVar13 + 0x1f8);
              *(int *)(iVar6 + 0x1f0) = *(int *)(iVar13 + 0x1f0);
              *(int *)(iVar6 + 500) = iVar11;
              *(int *)(iVar6 + 0x1f8) = iVar3;
            }
            else {
              iVar3 = iVar11;
              do {
                iVar13 = *(int *)(iVar3 + 0x38);
                iVar15 = *(int *)(iVar3 + 0x3c);
                if (iVar15 != -0x80000000 || iVar13 != 0) {
                  uVar17 = *(undefined4 *)(iVar3 + 0x40);
                  goto LAB_000a00e4;
                }
                iVar3 = av_find_program_from_stream(param_1,iVar3,uVar12);
              } while (iVar3 != 0);
              iVar13 = uVar19 - uVar7;
              iVar15 = iVar21;
LAB_000a00e4:
              do {
                if (!(*(int *)(iVar11 + 0x3c) == iVar15 && *(int *)(iVar11 + 0x38) == iVar13)) {
                  iVar3 = *(int *)(iVar11 + 0x10);
                  if (iVar3 != 0) {
                    piVar8 = *(int **)(iVar11 + 0xc);
                    iVar21 = *(int *)(param_1 + 0x1c);
                    piVar9 = piVar8;
                    do {
                      piVar10 = piVar9 + 1;
                      iVar5 = *(int *)(iVar21 + *piVar9 * 4);
                      *(int *)(iVar5 + 0x1f0) = iVar13;
                      *(int *)(iVar5 + 500) = iVar15;
                      *(undefined4 *)(iVar5 + 0x1f8) = uVar17;
                      piVar9 = piVar10;
                    } while (piVar8 + iVar3 != piVar10);
                  }
                  *(int *)(iVar11 + 0x38) = iVar13;
                  *(int *)(iVar11 + 0x3c) = iVar15;
                  *(undefined4 *)(iVar11 + 0x40) = uVar17;
                  iVar11 = av_find_program_from_stream(param_1,iVar11,uVar12);
                  if (iVar11 == 0) break;
                  goto LAB_000a00e4;
                }
                iVar11 = av_find_program_from_stream(param_1,iVar11,uVar12);
              } while (iVar11 != 0);
LAB_000a0126:
              iVar3 = *(int *)(iVar6 + 0x1f8);
            }
            if (iVar3 != -1) {
              uVar4 = *(uint *)((int)param_2 + 0x10);
              uVar7 = *(uint *)((int)param_2 + 0x14);
              goto joined_r0x000a039a;
            }
            uVar12 = *(uint *)(iVar6 + 0xd0);
            iVar21 = *(int *)(iVar6 + 0xd4);
            uVar18 = *(uint *)(iVar6 + 0x1f0);
            iVar11 = *(int *)(iVar6 + 500);
            if (iVar21 < 0x7ffe0000) {
              if (((iVar11 != -0x80000000 || uVar18 != 0) && (iVar21 != -0x80000000 || uVar12 != 0))
                 && ((int)((iVar21 - iVar11) - (uint)(uVar12 < uVar18)) < 0 ==
                     (SBORROW4(iVar21,iVar11) != SBORROW4(iVar21 - iVar11,(uint)(uVar12 < uVar18))))
                 ) {
                in_d17 = CONCAT44((int)((ulonglong)in_d17 >> 0x20),*(undefined4 *)(iVar6 + 200));
                uVar23 = VectorShiftLeft(1,in_d17,8,1);
                bVar22 = uVar12 < (uint)uVar23;
                uVar12 = uVar12 - (uint)uVar23;
                iVar21 = (iVar21 - (int)((ulonglong)uVar23 >> 0x20)) - (uint)bVar22;
              }
              *(uint *)(iVar6 + 0xd0) = uVar12;
              *(int *)(iVar6 + 0xd4) = iVar21;
            }
            uVar12 = *(uint *)(iVar6 + 0x30);
            iVar21 = *(int *)(iVar6 + 0x34);
            if (iVar21 < 0x7ffe0000) {
              if (((iVar11 != -0x80000000 || uVar18 != 0) && (iVar21 != -0x80000000 || uVar12 != 0))
                 && ((int)((iVar21 - iVar11) - (uint)(uVar12 < uVar18)) < 0 ==
                     (SBORROW4(iVar21,iVar11) != SBORROW4(iVar21 - iVar11,(uint)(uVar12 < uVar18))))
                 ) {
                in_d17 = CONCAT44((int)((ulonglong)in_d17 >> 0x20),*(undefined4 *)(iVar6 + 200));
                uVar23 = VectorShiftLeft(1,in_d17,8,1);
                bVar22 = uVar12 < (uint)uVar23;
                uVar12 = uVar12 - (uint)uVar23;
                iVar21 = (iVar21 - (int)((ulonglong)uVar23 >> 0x20)) - (uint)bVar22;
              }
              *(uint *)(iVar6 + 0x30) = uVar12;
              *(int *)(iVar6 + 0x34) = iVar21;
            }
            uVar12 = *(uint *)(iVar6 + 0xd8);
            iVar21 = *(int *)(iVar6 + 0xdc);
            if (iVar21 < 0x7ffe0000) {
              if (((iVar11 != -0x80000000 || uVar18 != 0) && (iVar21 != -0x80000000 || uVar12 != 0))
                 && ((int)((iVar21 - iVar11) - (uint)(uVar12 < uVar18)) < 0 ==
                     (SBORROW4(iVar21,iVar11) != SBORROW4(iVar21 - iVar11,(uint)(uVar12 < uVar18))))
                 ) {
                in_d17 = CONCAT44((int)((ulonglong)in_d17 >> 0x20),*(undefined4 *)(iVar6 + 200));
                uVar23 = VectorShiftLeft(1,in_d17,8,1);
                bVar22 = uVar12 < (uint)uVar23;
                uVar12 = uVar12 - (uint)uVar23;
                iVar21 = (iVar21 - (int)((ulonglong)uVar23 >> 0x20)) - (uint)bVar22;
              }
              *(uint *)(iVar6 + 0xd8) = uVar12;
              *(int *)(iVar6 + 0xdc) = iVar21;
            }
            uVar4 = *(uint *)((int)param_2 + 0x10);
            uVar7 = *(uint *)((int)param_2 + 0x14);
          }
          else {
            iVar3 = *(int *)(iVar6 + 0x1f8);
joined_r0x000a039a:
            if (iVar3 == 0) goto LAB_000a0242;
            uVar18 = *(uint *)(iVar6 + 0x1f0);
            iVar11 = *(int *)(iVar6 + 500);
          }
          if (!(iVar11 != -0x80000000 || uVar18 != 0)) {
            *(uint *)((int)param_2 + 0x10) = uVar4;
            *(uint *)((int)param_2 + 0x14) = uVar7;
            goto LAB_000a0242;
          }
LAB_000a014e:
          if (uVar7 == 0x80000000 && uVar4 == 0) {
LAB_000a0192:
            local_50 = *(uint *)((int)param_2 + 8);
            uStack_4c = *(uint *)((int)param_2 + 0xc);
            *(uint *)((int)param_2 + 0x10) = uVar4;
            *(uint *)((int)param_2 + 0x14) = uVar7;
            if (uStack_4c != 0x80000000 || local_50 != 0) {
              if (iVar3 != 1 ||
                  (int)((uStack_4c - iVar11) - (uint)(local_50 < uVar18)) < 0 ==
                  (SBORROW4(uStack_4c,iVar11) !=
                  SBORROW4(uStack_4c - iVar11,(uint)(local_50 < uVar18)))) goto LAB_000a01c4;
              in_d17 = CONCAT44((int)((ulonglong)in_d17 >> 0x20),*(undefined4 *)(iVar6 + 200));
              uVar23 = VectorShiftLeft(1,in_d17,8,1);
              bVar22 = CARRY4(local_50,(uint)uVar23);
              local_50 = local_50 + (uint)uVar23;
              uStack_4c = uStack_4c + (int)((ulonglong)uVar23 >> 0x20) + (uint)bVar22;
            }
          }
          else {
            uVar17 = (undefined4)((ulonglong)in_d17 >> 0x20);
            if (iVar3 == 1 &&
                (int)((uVar7 - iVar11) - (uint)(uVar4 < uVar18)) < 0 !=
                (SBORROW4(uVar7,iVar11) != SBORROW4(uVar7 - iVar11,(uint)(uVar4 < uVar18)))) {
              in_d17 = CONCAT44(uVar17,*(undefined4 *)(iVar6 + 200));
              uVar23 = VectorShiftLeft(1,in_d17,8,1);
              bVar22 = CARRY4((uint)uVar23,uVar4);
              uVar4 = (uint)uVar23 + uVar4;
              uVar7 = (int)((ulonglong)uVar23 >> 0x20) + uVar7 + (uint)bVar22;
              goto LAB_000a0192;
            }
            if (iVar3 != -1 ||
                (int)((uVar7 - iVar11) - (uint)(uVar4 < uVar18)) < 0 !=
                (SBORROW4(uVar7,iVar11) != SBORROW4(uVar7 - iVar11,(uint)(uVar4 < uVar18))))
            goto LAB_000a0192;
            in_d17 = CONCAT44(uVar17,*(undefined4 *)(iVar6 + 200));
            local_50 = *(uint *)((int)param_2 + 8);
            uStack_4c = *(uint *)((int)param_2 + 0xc);
            uVar23 = VectorShiftLeft(1,in_d17,8,1);
            *(uint *)((int)param_2 + 0x10) = uVar4 - (uint)uVar23;
            *(uint *)((int)param_2 + 0x14) =
                 (uVar7 - (int)((ulonglong)uVar23 >> 0x20)) - (uint)(uVar4 < (uint)uVar23);
            if (uStack_4c == 0x80000000 && local_50 == 0) goto LAB_000a024a;
LAB_000a01c4:
            if (iVar3 == -1 &&
                (int)((uStack_4c - iVar11) - (uint)(local_50 < uVar18)) < 0 ==
                (SBORROW4(uStack_4c,iVar11) !=
                SBORROW4(uStack_4c - iVar11,(uint)(local_50 < uVar18)))) {
              in_d17 = CONCAT44((int)((ulonglong)in_d17 >> 0x20),*(undefined4 *)(iVar6 + 200));
              uVar23 = VectorShiftLeft(1,in_d17,8,1);
              bVar22 = local_50 < (uint)uVar23;
              local_50 = local_50 - (uint)uVar23;
              uStack_4c = (uStack_4c - (int)((ulonglong)uVar23 >> 0x20)) - (uint)bVar22;
            }
          }
        }
        else {
          iVar3 = *(int *)(iVar6 + 0x1f8);
          if (iVar3 != 0) goto LAB_000a014e;
LAB_000a0242:
          local_50 = *(uint *)((int)param_2 + 8);
          uStack_4c = *(uint *)((int)param_2 + 0xc);
        }
LAB_000a024a:
        iVar11 = *(int *)(iVar6 + 8);
        iVar3 = *(int *)(iVar11 + 8);
        *(uint *)((int)param_2 + 8) = local_50;
        *(uint *)((int)param_2 + 0xc) = uStack_4c;
        if (iVar3 == 1) {
          iVar3 = *(int *)(param_1 + 0x45c);
joined_r0x000a03b8:
          if (iVar3 != 0) {
            *(int *)(iVar11 + 0x30) = iVar3;
          }
        }
        else {
          if (iVar3 == 3) {
            iVar3 = *(int *)(param_1 + 0x460);
            goto joined_r0x000a03b8;
          }
          if (iVar3 == 0) {
            iVar3 = *(int *)(param_1 + 0x458);
            goto joined_r0x000a03b8;
          }
        }
        if (*(int *)(param_1 + 0x4c0) != 0) {
          uVar23 = av_gettime();
          uVar23 = av_rescale_q((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),1,1000000);
          *(undefined8 *)((int)param_2 + 8) = uVar23;
          *(undefined8 *)((int)param_2 + 0x10) = uVar23;
        }
        if ((pvVar14 == (void *)0x0) && (*(int *)(iVar6 + 0x1c0) < 1)) {
          return local_40;
        }
        pvVar14 = (void *)av_mallocz(0x58);
        if (pvVar14 != (void *)0x0) {
          if (*(int *)(param_1 + 0x508) == 0) {
            *(void **)(param_1 + 0x508) = pvVar14;
          }
          else {
            *(void **)(*(int *)(param_1 + 0x50c) + 0x50) = pvVar14;
          }
          *(void **)(param_1 + 0x50c) = pvVar14;
          memcpy(pvVar14,param_2,0x50);
        }
        iVar11 = *(int *)(iVar6 + 0x1c0);
        *(int *)(param_1 + 0x518) = *(int *)(param_1 + 0x518) - *(int *)((int)param_2 + 0x1c);
        if (iVar11 < 1) goto LAB_0009fee8;
        FUN_0009c4d8(param_1,iVar6,param_2);
        pvVar14 = *(void **)(param_1 + 0x508);
        if (pvVar14 != (void *)0x0) goto LAB_0009fef2;
LAB_000a02c6:
        *(void **)((int)param_2 + 0x18) = pvVar14;
        *(void **)((int)param_2 + 0x1c) = pvVar14;
        av_init_packet(param_2);
        local_40 = (**(code **)(*(int *)(param_1 + 4) + 0x30))(param_1,param_2);
        if ((int)local_40 < 0) {
          return local_40;
        }
      } while( true );
    }
    if (local_40 == 0xfffffff5) {
      return 0xfffffff5;
    }
    uVar4 = *(uint *)(param_1 + 0x18);
    if (uVar4 != 0) {
      iVar6 = **(int **)(param_1 + 0x1c);
      if (*(int *)(iVar6 + 0xec) == 0) goto LAB_000a0384;
      do {
        if (0 < *(int *)(iVar6 + 0x1c0)) {
          FUN_0009c4d8(param_1,iVar6,0);
          goto LAB_000a0384;
        }
        while( true ) {
          uVar12 = uVar12 + 1;
          if (uVar4 <= uVar12) goto LAB_0009fee8;
          iVar6 = *(int *)(*(int *)(param_1 + 0x1c) + uVar12 * 4);
          if (*(int *)(iVar6 + 0xec) != 0) break;
LAB_000a0384:
          if (0 < *(int *)(iVar6 + 0x1c0)) {
            av_log(0,0,"Assertion %s failed at %s:%d\n","st->request_probe <= 0");
                    /* WARNING: Subroutine does not return */
            abort();
          }
          uVar4 = *(uint *)(param_1 + 0x18);
        }
      } while( true );
    }
  } while( true );
}
