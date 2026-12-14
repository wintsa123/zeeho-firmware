// 功能：select 核心循环：按 n 遍历 fd_set，对每个 fd 取文件并调用 f_op->poll 设置掩码，汇总可读/可写/异常位；无就绪时 poll_freewait 后 poll_schedule_timeout 休眠，按超时/信号/就绪决定返回，并更新 res_in/res_out/res_ex。
// 名称：do_select
// 地址：0xc049ea28
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc049ea44) */

uint do_select(uint param_1,int *param_2,uint *param_3)

{
  uint uVar1;
  code *pcVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  code *pcVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint *puVar18;
  uint *puVar19;
  undefined8 uVar20;
  undefined1 auStack_300 [4];
  uint uStack_2fc;
  uint uStack_2f8;
  uint uStack_2f4;
  uint *puStack_2f0;
  uint *puStack_2ec;
  uint *puStack_2e8;
  code *pcStack_2e4;
  uint *puStack_2e0;
  uint *puStack_2dc;
  uint *puStack_2d8;
  uint uStack_2d4;
  uint uStack_2d0;
  uint uStack_2cc;
  uint uStack_2c8;
  uint uStack_2c4;
  uint uStack_2c0;
  uint uStack_2bc;
  uint uStack_2b8;
  int *piStack_2b4;
  uint *puStack_2b0;
  int *piStack_2ac;
  int *piStack_2a8;
  int *piStack_2a4;
  int iStack_2a0;
  uint uStack_29c;
  undefined4 uStack_298;
  uint uStack_294;
  int iStack_290;
  int iStack_28c;
  undefined4 uStack_284;
  uint uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  uint uStack_270;
  undefined4 uStack_26c;

  piStack_2a8 = &DAT_c0800df0;
  uStack_2fc = 0;
  uVar5 = param_1 >> 5;
  iVar17 = uVar5 * 4;
  uVar14 = ~(-1 << (param_1 & 0x1f));
  iVar10 = *(int *)(*(int *)(*(int *)(*(int *)(((uint)auStack_300 & 0xffffe000) + 0xc) + 0x330) +
                            0x10) + 0xc);
  puVar3 = (uint *)(iVar10 + iVar17);
  if (uVar14 == 0) {
    if (uVar5 != 0) {
      iVar8 = *param_2;
      iVar12 = param_2[1];
      iVar13 = param_2[2];
      uVar16 = 0;
      goto LAB_c049eac0;
    }
  }
  else {
    iVar13 = param_2[2];
    iVar8 = *param_2;
    iVar12 = param_2[1];
    uStack_2f8 = *(uint *)(iVar13 + uVar5 * 4);
    uVar14 = (*(uint *)(iVar8 + uVar5 * 4) | *(uint *)(iVar12 + uVar5 * 4) | uStack_2f8) & uVar14;
    if (uVar14 == 0) {
      uVar16 = 0;
      if (uVar5 != 0) goto LAB_c049eac0;
    }
    else {
      if ((uVar14 & ~*(uint *)(iVar10 + iVar17)) != 0) {
        return 0xfffffff7;
      }
LAB_c049eaac:
      iVar10 = 0;
      do {
        uVar14 = uVar14 >> 1;
        iVar10 = iVar10 + 1;
      } while (uVar14 != 0);
      uVar16 = iVar10 + uVar5 * 0x20;
      if (uVar5 != 0) {
        iVar17 = uVar5 << 2;
LAB_c049eac0:
        puVar19 = (uint *)(iVar8 + iVar17);
        puVar11 = (uint *)(iVar12 + iVar17);
        puVar18 = (uint *)(iVar17 + iVar13);
        do {
          puVar19 = puVar19 + -1;
          puVar3 = puVar3 + -1;
          puVar11 = puVar11 + -1;
          uVar5 = uVar5 - 1;
          puVar18 = puVar18 + -1;
          uVar14 = *puVar19 | *puVar11 | *puVar18;
          if (uVar14 != 0) {
            if ((uVar14 & ~*puVar3) != 0) {
              uVar16 = 0xfffffff7;
              break;
            }
            if (uVar16 == 0) goto LAB_c049eaac;
          }
          if (uVar5 == 0) break;
        } while( true );
      }
      uVar5 = uVar16;
      if ((int)uVar16 < 0) {
        return uVar16;
      }
    }
  }
  uStack_284 = 0xc049e62d;
  uStack_278 = *(undefined4 *)(((uint)auStack_300 & 0xffffe000) + 0xc);
  uStack_280 = 0xffffffff;
  uStack_270 = 0;
  uStack_274 = 0;
  uStack_27c = 0;
  uStack_26c = 0;
  piStack_2b4 = param_2;
  puStack_2b0 = param_3;
  if (param_3 == (uint *)0x0) {
    uStack_2c0 = 0;
  }
  else {
    if ((param_3[1] != 0 || *param_3 != 0) || (param_3[2] != 0)) {
      uStack_2c0 = 0;
      uStack_298 = select_estimate_accuracy(param_3);
      uStack_29c = 1;
      goto LAB_c049eb4e;
    }
    uStack_2c0 = 1;
    uStack_284 = 0;
  }
  uStack_29c = (uint)(param_3 != (uint *)0x0);
  uStack_298 = 0;
LAB_c049eb4e:
  piStack_2a4 = (int *)((uint)auStack_300 & 0xffffe000);
  uStack_294 = 1000000000;
  iStack_2a0 = 0;
  piStack_2ac = (int *)0x0;
  do {
    puStack_2e0 = (uint *)*piStack_2b4;
    puStack_2dc = (uint *)piStack_2b4[1];
    puStack_2d8 = (uint *)piStack_2b4[2];
    puStack_2f0 = (uint *)piStack_2b4[3];
    puStack_2ec = (uint *)piStack_2b4[4];
    puStack_2e8 = (uint *)piStack_2b4[5];
    if (uVar5 == 0) {
      uVar14 = 0;
      uStack_2f8 = 0;
    }
    else {
      uStack_2f8 = 0;
      iVar10 = 0;
      uVar14 = 0;
      do {
        uStack_2f4 = *puStack_2e0;
        uVar15 = *puStack_2dc;
        uStack_2d4 = *puStack_2d8;
        uVar16 = uStack_2f4 | uVar15 | uStack_2d4;
        if (uVar16 == 0) {
          iVar10 = iVar10 + 0x20;
          puStack_2e0 = puStack_2e0 + 1;
          puStack_2dc = puStack_2dc + 1;
          puStack_2d8 = puStack_2d8 + 1;
        }
        else {
          iVar17 = iVar10 + 0x20;
          uVar9 = 1;
          uStack_2c8 = 0;
          uStack_2d0 = 0;
          uStack_2cc = 0;
          puStack_2e0 = puStack_2e0 + 1;
          puStack_2dc = puStack_2dc + 1;
          puStack_2d8 = puStack_2d8 + 1;
          do {
            if ((int)uVar5 <= iVar10) break;
            if ((uVar16 & uVar9) != 0) {
              uVar1 = __fdget(iVar10);
              pcVar6 = (code *)(uVar1 & 0xfffffffc);
              if (pcVar6 != (code *)0x0) {
                pcVar7 = *(code **)(*(int *)(pcVar6 + 0x14) + 0x20);
                if (pcVar7 == (code *)0x0) {
                  if ((uVar1 & 1) != 0) {
                    pcStack_2e4 = pcVar7;
                    fput(pcVar6);
                    if ((uStack_2f4 & uVar9) != 0) {
                      uVar1 = 0x104;
                      pcVar7 = (code *)0x145;
                      pcVar6 = pcStack_2e4;
                      goto LAB_c049ecf4;
                    }
                    pcVar7 = (code *)0x145;
                    pcVar6 = (code *)0x0;
                    goto LAB_c049ecd8;
                  }
                  pcVar6 = (code *)0x0;
                  if ((uStack_2f4 & uVar9) != 0) {
                    uVar1 = 0x104;
                    pcVar7 = (code *)0x145;
LAB_c049ecf4:
                    uVar14 = uVar14 + 1;
                    uStack_2d0 = uStack_2d0 | uVar9;
                    uStack_284 = 0;
                    goto joined_r0xc049ed04;
                  }
                  pcVar7 = (code *)0x145;
                  if ((uVar15 & uVar9) != 0) goto LAB_c049ecde;
                }
                else {
                  uStack_2c4 = uStack_2f4 & uVar9;
                  if (uStack_2c4 == 0) {
                    uStack_280 = uStack_2fc | 2;
                  }
                  else {
                    uStack_280 = uStack_2fc | 0xdb;
                  }
                  if ((uVar15 & uVar9) != 0) {
                    uStack_280 = uStack_280 | 0x30c;
                  }
                  pcStack_2e4 = pcVar6;
                  pcVar2 = (code *)(*pcVar7)(pcVar6,&uStack_284);
                  pcVar6 = pcStack_2e4;
                  if ((uVar1 & 1) == 0) {
                    uVar4 = (uint)pcVar2 & 0xd9;
                    uVar1 = (uint)pcVar2 & 0x30c;
                    pcVar7 = pcVar2;
                  }
                  else {
                    uStack_2b8 = (uint)pcVar2 & 0xd9;
                    uStack_2bc = (uint)pcVar2 & 0x30c;
                    pcStack_2e4 = pcVar2;
                    fput(pcVar6);
                    pcVar7 = pcStack_2e4;
                    uVar1 = uStack_2bc;
                    uVar4 = uStack_2b8;
                  }
                  if ((uVar4 != 0) && (pcVar6 = (code *)((uint)pcVar2 & 2), uStack_2c4 != 0))
                  goto LAB_c049ecf4;
                  pcVar6 = (code *)((uint)pcVar2 & 2);
joined_r0xc049ed04:
                  if (uVar1 != 0) {
LAB_c049ecd8:
                    if ((uVar15 & uVar9) != 0) {
LAB_c049ecde:
                      uVar14 = uVar14 + 1;
                      uStack_2cc = uStack_2cc | uVar9;
                      uStack_284 = 0;
                    }
                  }
                  if ((pcVar6 != (code *)0x0) && ((uStack_2d4 & uVar9) != 0)) {
                    uVar14 = uVar14 + 1;
                    uStack_2c8 = uStack_2c8 | uVar9;
                    uStack_284 = 0;
                  }
                }
                if (uVar14 == 0) {
                  if (((uint)pcVar7 & uStack_2fc) != 0) {
                    uStack_2f8 = 1;
                  }
                }
                else {
                  uStack_2fc = 0;
                  uStack_2f8 = 0;
                }
              }
            }
            iVar10 = iVar10 + 1;
            uVar9 = uVar9 << 1;
          } while (iVar10 != iVar17);
          if (uStack_2d0 != 0) {
            *puStack_2f0 = uStack_2d0;
          }
          if (uStack_2cc != 0) {
            *puStack_2ec = uStack_2cc;
          }
          if (uStack_2c8 != 0) {
            *puStack_2e8 = uStack_2c8;
          }
          _cond_resched();
        }
        puStack_2f0 = puStack_2f0 + 1;
        puStack_2ec = puStack_2ec + 1;
        puStack_2e8 = puStack_2e8 + 1;
      } while (iVar10 < (int)uVar5);
      uStack_2c0 = uStack_2c0 | uVar14;
    }
    uStack_284 = 0;
    if (uStack_2c0 != 0) {
      uStack_2c0 = uVar14;
LAB_c049ecc8:
      poll_freewait(&uStack_284);
      return uStack_2c0;
    }
    if (**(int **)(piStack_2a4[3] + 4) << 0x1f < 0) goto LAB_c049ecc8;
    uStack_2c0 = uStack_270;
    if (uStack_270 != 0) goto LAB_c049ecc8;
    if ((uStack_2f8 == 0) || (*piStack_2a4 << 0x1e < 0)) {
LAB_c049ede6:
      uVar14 = uStack_29c;
      if (piStack_2ac != (int *)0x0) {
        uVar14 = 0;
      }
      if (uVar14 != 0) {
        uVar14 = *puStack_2b0;
        uVar16 = puStack_2b0[1];
        if ((int)((2 - uVar16) - (uint)(0x25c17d03 < uVar14)) < 0 ==
            (SBORROW4(2,uVar16) != SBORROW4(2 - uVar16,(uint)(0x25c17d03 < uVar14)))) {
          uVar15 = (uint)((ulonglong)uVar14 * (ulonglong)uStack_294);
          iStack_290 = uVar15 + puStack_2b0[2];
          iStack_28c = uStack_294 * uVar16 +
                       (int)((ulonglong)uVar14 * (ulonglong)uStack_294 >> 0x20) +
                       (uint)CARRY4(uVar15,puStack_2b0[2]);
        }
        else {
          iStack_290 = -1;
          iStack_28c = 0x7fffffff;
        }
        piStack_2ac = &iStack_290;
      }
      iVar10 = poll_schedule_timeout(&uStack_284,1,piStack_2ac,uStack_298);
      uStack_2fc = 0;
      uStack_2c0 = (uint)(iVar10 == 0);
    }
    else if (iStack_2a0 == 0) {
      uVar20 = sched_clock();
      iStack_2a0 = *piStack_2a8 + ((uint)uVar20 >> 10 | (int)((ulonglong)uVar20 >> 0x20) << 0x16);
    }
    else {
      uVar20 = sched_clock();
      if ((int)(iStack_2a0 - ((uint)uVar20 >> 10 | (int)((ulonglong)uVar20 >> 0x20) << 0x16)) < 0)
      goto LAB_c049ede6;
    }
  } while( true );
}
