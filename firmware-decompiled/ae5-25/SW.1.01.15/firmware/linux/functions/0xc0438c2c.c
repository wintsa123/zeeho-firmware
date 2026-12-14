// 功能：RT 带宽周期定时器：用 hrtimer_forward 推进周期，补充满 rt_runtime，遍历各 rq 更新时钟并重新入队 RT 任务，必要时 resched_curr 触发调度。
// 名称：sched_rt_period_timer
// 地址：0xc0438c2c
// 组件：Linux
// 反编译器：Ghidra 12.2

byte sched_rt_period_timer(int param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 extraout_r1;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  bool bVar16;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  bVar16 = false;
  do {
    do {
      while( true ) {
        uVar9 = *(undefined4 *)(param_1 + -0x10);
        uVar12 = *(undefined4 *)(param_1 + -0xc);
        (**(code **)(*(int *)(param_1 + 0x24) + 0x14))(&uStack_30);
        uVar2 = hrtimer_forward(param_1,extraout_r1,uStack_30,uStack_2c,uVar9,uVar12);
        if (uVar2 == 0) {
          if (bVar16 != false) {
            *(undefined4 *)(param_1 + 0x30) = 0;
          }
          return bVar16 ^ 1;
        }
        iVar8 = **(int **)(param_1 + -0x18);
        iVar10 = *(int *)(iVar8 + 0x35c);
        update_rq_clock(iVar10);
        if (*(int *)(iVar8 + 0x348) != 0 || *(int *)(iVar8 + 0x34c) != 0) break;
        if (*(int *)(iVar8 + 0x330) == 0) {
          if (*(int *)(iVar8 + 0x340) == 0) {
            bVar16 = true;
            goto LAB_c0438cfe;
          }
          bVar16 = true;
        }
        else {
          if (*(int *)(iVar8 + 0x340) == 0) {
            iVar11 = *(int *)(iVar8 + 0x35c);
            iVar13 = *(int *)(iVar11 + 0x454);
            iVar10 = **(int **)(*(int *)(iVar8 + 0x360) + 0x74);
            bVar16 = false;
            bVar15 = false;
            goto LAB_c0438d54;
          }
          if (*(int *)(iVar8 + 0x358) == 0) {
            bVar16 = false;
          }
          else {
            bVar15 = true;
            iVar11 = *(int *)(iVar8 + 0x35c);
            bVar16 = false;
            iVar13 = *(int *)(iVar11 + 0x454);
            iVar10 = **(int **)(*(int *)(iVar8 + 0x360) + 0x74);
            if (iVar10 == 0) goto LAB_c0438dcc;
LAB_c0438d58:
            if (*(short *)(iVar10 + 0x14) == 0) {
              enqueue_rt_entity();
            }
LAB_c0438d5e:
            if (*(int *)(iVar13 + 0x18) <= *(int *)(iVar8 + 0x338)) goto LAB_c0438cf8;
            resched_curr(iVar11);
            if (!bVar15) goto LAB_c0438cfe;
          }
        }
      }
      uVar5 = *(uint *)(iVar8 + 0x350);
      uVar7 = *(uint *)(iVar8 + 0x354);
      uVar3 = *(uint *)(iVar8 + 0x348);
      uVar4 = *(uint *)(iVar8 + 0x34c);
      uVar6 = (uint)((ulonglong)uVar2 * (ulonglong)uVar5);
      uVar2 = (int)((ulonglong)uVar2 * (ulonglong)uVar5 >> 0x20) +
              uVar5 * ((int)uVar2 >> 0x1f) + uVar2 * uVar7;
      bVar16 = uVar2 <= uVar4;
      if (uVar4 == uVar2) {
        bVar16 = uVar6 <= uVar3;
      }
      if (!bVar16) {
        uVar6 = uVar3;
        uVar2 = uVar4;
      }
      uVar14 = uVar3 - uVar6;
      uVar2 = (uVar4 - uVar2) - (uint)(uVar3 < uVar6);
      *(uint *)(iVar8 + 0x348) = uVar14;
      *(uint *)(iVar8 + 0x34c) = uVar2;
      bVar16 = uVar7 <= uVar2;
      if (uVar2 == uVar7) {
        bVar16 = uVar5 <= uVar14;
      }
      bVar1 = false;
      if (*(int *)(iVar8 + 0x340) != 0 && !bVar16) {
        *(undefined4 *)(iVar8 + 0x340) = 0;
        if (*(int *)(iVar8 + 0x330) != 0) {
          if (*(int *)(iVar10 + 0x454) == *(int *)(iVar10 + 0x458)) {
            bVar1 = true;
            *(uint *)(iVar10 + 0x468) = *(uint *)(iVar10 + 0x468) & 0xfffffffe;
            uVar14 = *(uint *)(iVar8 + 0x348);
            uVar2 = *(uint *)(iVar8 + 0x34c);
            goto LAB_c0438cda;
          }
          bVar16 = false;
          bVar15 = false;
          if (*(int *)(iVar8 + 0x340) != 0) {
            bVar15 = true;
          }
          goto LAB_c0438d40;
        }
        bVar16 = uVar14 == 0 && uVar2 == 0;
        bVar15 = *(int *)(iVar8 + 0x340) != 0;
        if (*(int *)(iVar8 + 0x330) == 0) goto LAB_c0438cf8;
LAB_c0438d48:
        iVar11 = *(int *)(iVar8 + 0x35c);
        iVar13 = *(int *)(iVar11 + 0x454);
        iVar10 = **(int **)(*(int *)(iVar8 + 0x360) + 0x74);
LAB_c0438d54:
        if (iVar10 != 0) goto LAB_c0438d58;
LAB_c0438dcc:
        enqueue_top_rt_rq(iVar8);
        goto LAB_c0438d5e;
      }
LAB_c0438cda:
      if (uVar14 == 0 && uVar2 == 0) {
        bVar16 = *(int *)(iVar8 + 0x330) == 0;
      }
      else {
        bVar16 = false;
      }
      bVar15 = *(int *)(iVar8 + 0x340) != 0;
      if (bVar1) {
LAB_c0438d40:
        if (*(int *)(iVar8 + 0x330) != 0) goto LAB_c0438d48;
      }
LAB_c0438cf8:
    } while (bVar15);
LAB_c0438cfe:
    if (DAT_c0809400 < 0) {
      bVar16 = true;
    }
    else if (*(int *)(param_1 + -4) == -1 && *(int *)(param_1 + -8) == -1) {
      bVar16 = true;
    }
  } while( true );
}
