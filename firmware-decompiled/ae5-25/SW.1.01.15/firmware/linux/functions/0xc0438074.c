// 功能：CFS 带宽周期定时器：循环 hrtimer_forward 判断周期是否到期；连续多次未及时处理时倍增 period 并限速 printk 告警，随后用 sched_clock_cpu 采样、distribute_cfs_runtime 分发本周期配额并重启动 hrtimer。
// 名称：sched_cfs_period_timer
// 地址：0xc0438074
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sched_cfs_period_timer(int param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  undefined *puVar6;
  undefined4 extraout_r1;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  undefined8 uVar19;
  uint uStack_48;
  uint uStack_44;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar17 = 0;
  uVar10 = 0;
LAB_c0438092:
  do {
    uVar12 = *(undefined4 *)(param_1 + -0x30);
    uVar14 = *(undefined4 *)(param_1 + -0x2c);
    (**(code **)(*(int *)(param_1 + 0x24) + 0x14))(&uStack_30);
    iVar4 = hrtimer_forward(param_1,extraout_r1,uStack_30,uStack_2c,uVar12,uVar14);
    if (iVar4 == 0) {
      if (uVar10 != 0) {
        *(undefined4 *)(param_1 + -4) = 0;
      }
      return uVar10 ^ 1;
    }
    iVar17 = iVar17 + 1;
    if (3 < iVar17) {
      uVar8 = *(uint *)(param_1 + -0x30);
      uVar11 = *(uint *)(param_1 + -0x2c);
      uVar5 = uVar8 * 2;
      uVar10 = uVar11 * 2 + (uint)CARRY4(uVar8,uVar8);
      if (uVar10 == 0 && uVar5 < 1000000000) {
        uVar8 = *(uint *)(param_1 + -0x28);
        *(uint *)(param_1 + -0x30) = uVar5;
        *(uint *)(param_1 + -0x2c) = uVar10;
        *(uint *)(param_1 + -0x28) = uVar8 * 2;
        *(uint *)(param_1 + -0x24) = *(int *)(param_1 + -0x24) * 2 + (uint)CARRY4(uVar8,uVar8);
        iVar17 = ___ratelimit(&DAT_c0809dc0,"sched_cfs_period_timer");
        if (iVar17 != 0) {
          uVar8 = (uint)((ulonglong)uVar5 * 0x8d4fdf3b >> 0x20);
          bVar18 = 0x72b020c4 < (uint)((ulonglong)uVar5 * 0x8d4fdf3b);
          uVar2 = (ulonglong)uVar5 * 0x83126e97 +
                  (ulonglong)
                  CONCAT14(0x7ced9168 < uVar8 || CARRY4(uVar8 + 0x83126e97,(uint)bVar18),
                           uVar8 + bVar18 + 0x83126e97);
          uVar5 = (uint)(uVar2 >> 0x20);
          uVar8 = (uint)((ulonglong)uVar10 * 0x8d4fdf3b + (uVar2 & 0xffffffff) >> 0x20);
          lVar3 = (ulonglong)uVar10 * 0x83126e97 +
                  (ulonglong)CONCAT14(CARRY4(uVar8,uVar5),uVar8 + uVar5);
          uStack_38 = (uint)lVar3;
          lVar1 = (ulonglong)*(uint *)(param_1 + -0x28) * 0x8d4fdf3b;
          uVar10 = (uint)((ulonglong)lVar1 >> 0x20);
          bVar18 = 0x72b020c4 < (uint)lVar1;
          uStack_34 = (uint)((ulonglong)lVar3 >> 0x20);
          puVar6 = &DAT_c074e8ac;
          uVar2 = (ulonglong)*(uint *)(param_1 + -0x28) * 0x83126e97 +
                  (ulonglong)
                  CONCAT14(0x7ced9168 < uVar10 || CARRY4(uVar10 + 0x83126e97,(uint)bVar18),
                           uVar10 + bVar18 + 0x83126e97);
          uVar10 = (uint)(uVar2 >> 0x20);
          uVar5 = (uint)((ulonglong)*(uint *)(param_1 + -0x24) * 0x8d4fdf3b + (uVar2 & 0xffffffff)
                        >> 0x20);
          uVar2 = (ulonglong)*(uint *)(param_1 + -0x24) * 0x83126e97 +
                  (ulonglong)CONCAT14(CARRY4(uVar5,uVar10),uVar5 + uVar10);
          uVar10 = uStack_38 >> 9 | uStack_34 << 0x17;
LAB_c0438296:
          printk(puVar6,0,uVar10,uStack_34 >> 9,uVar2 >> 9);
        }
      }
      else {
        iVar17 = ___ratelimit(&DAT_c0809dd8,"sched_cfs_period_timer");
        if (iVar17 != 0) {
          uVar10 = (uint)((ulonglong)uVar8 * 0x8d4fdf3b >> 0x20);
          bVar18 = 0x72b020c4 < (uint)((ulonglong)uVar8 * 0x8d4fdf3b);
          uVar2 = (ulonglong)uVar8 * 0x83126e97 +
                  (ulonglong)
                  CONCAT14(0x7ced9168 < uVar10 || CARRY4(uVar10 + 0x83126e97,(uint)bVar18),
                           uVar10 + bVar18 + 0x83126e97);
          uVar10 = (uint)(uVar2 >> 0x20);
          uVar5 = (uint)((ulonglong)uVar11 * 0x8d4fdf3b + (uVar2 & 0xffffffff) >> 0x20);
          lVar3 = (ulonglong)uVar11 * 0x83126e97 +
                  (ulonglong)CONCAT14(CARRY4(uVar5,uVar10),uVar5 + uVar10);
          uStack_48 = (uint)lVar3;
          puVar6 = &DAT_c074e918;
          lVar1 = (ulonglong)*(uint *)(param_1 + -0x28) * 0x8d4fdf3b;
          uVar10 = (uint)((ulonglong)lVar1 >> 0x20);
          bVar18 = 0x72b020c4 < (uint)lVar1;
          uVar2 = (ulonglong)*(uint *)(param_1 + -0x28) * 0x83126e97 +
                  (ulonglong)
                  CONCAT14(0x7ced9168 < uVar10 || CARRY4(uVar10 + 0x83126e97,(uint)bVar18),
                           uVar10 + 0x83126e97 + (uint)bVar18);
          uVar10 = (uint)(uVar2 >> 0x20);
          uVar5 = (uint)((ulonglong)*(uint *)(param_1 + -0x24) * 0x8d4fdf3b + (uVar2 & 0xffffffff)
                        >> 0x20);
          uVar2 = (ulonglong)*(uint *)(param_1 + -0x24) * 0x83126e97 +
                  (ulonglong)CONCAT14(CARRY4(uVar5,uVar10),uVar5 + uVar10);
          uStack_44 = (uint)((ulonglong)lVar3 >> 0x20);
          uVar10 = uStack_48 >> 9 | uStack_44 << 0x17;
          uStack_34 = uStack_44;
          goto LAB_c0438296;
        }
      }
      iVar17 = 0;
    }
    if (*(int *)(param_1 + -0x24) == -1 && *(int *)(param_1 + -0x28) == -1) {
LAB_c04381c6:
      uVar10 = 1;
      goto LAB_c0438092;
    }
    iVar13 = param_1 + 0x60;
    iVar15 = *(int *)(param_1 + 0x60);
    *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + iVar4;
    if (*(int *)(param_1 + -8) == 0) {
      uVar19 = sched_clock_cpu(0);
      uVar10 = (uint)((ulonglong)uVar19 >> 0x20);
      *(undefined4 *)(param_1 + -0x20) = *(undefined4 *)(param_1 + -0x28);
      *(undefined4 *)(param_1 + -0x1c) = *(undefined4 *)(param_1 + -0x24);
      iVar7 = (uint)uVar19 + *(uint *)(param_1 + -0x30);
      *(int *)(param_1 + -0x10) = iVar7;
      iVar9 = uVar10 + *(int *)(param_1 + -0x2c) +
                       (uint)CARRY4((uint)uVar19,*(uint *)(param_1 + -0x30));
      *(int *)(param_1 + -0xc) = iVar9;
      if (iVar13 != iVar15) goto LAB_c0438156;
      *(undefined4 *)(param_1 + -8) = 1;
      uVar10 = 0;
    }
    else {
      if (iVar13 == iVar15) goto LAB_c04381c6;
      uVar19 = sched_clock_cpu(0);
      uVar10 = (uint)((ulonglong)uVar19 >> 0x20);
      *(undefined4 *)(param_1 + -0x20) = *(undefined4 *)(param_1 + -0x28);
      *(undefined4 *)(param_1 + -0x1c) = *(undefined4 *)(param_1 + -0x24);
      iVar7 = (uint)uVar19 + *(uint *)(param_1 + -0x30);
      *(int *)(param_1 + -0x10) = iVar7;
      iVar9 = uVar10 + *(int *)(param_1 + -0x2c) +
                       (uint)CARRY4((uint)uVar19,*(uint *)(param_1 + -0x30));
      *(int *)(param_1 + -0xc) = iVar9;
LAB_c0438156:
      iVar15 = *(int *)(param_1 + -0x20);
      iVar16 = *(int *)(param_1 + -0x1c);
      *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + iVar4;
      do {
        if ((iVar15 == 0 && iVar16 == 0) || (*(char *)(param_1 + 0x78) != '\0')) break;
        *(undefined1 *)(param_1 + 0x78) = 1;
        uVar19 = distribute_cfs_runtime(param_1 + -0x30,uVar10,iVar15,iVar16,iVar7,iVar9);
        uVar8 = (uint)((ulonglong)uVar19 >> 0x20);
        uVar5 = *(uint *)(param_1 + -0x20);
        uVar10 = *(uint *)(param_1 + -0x1c);
        *(undefined1 *)(param_1 + 0x78) = 0;
        bVar18 = uVar8 <= uVar10;
        if (uVar10 == uVar8) {
          bVar18 = (uint)uVar19 <= uVar5;
        }
        if (!bVar18) {
          uVar19 = *(undefined8 *)(param_1 + -0x20);
        }
        iVar15 = uVar5 - (uint)uVar19;
        iVar16 = (uVar10 - (int)((ulonglong)uVar19 >> 0x20)) - (uint)(uVar5 < (uint)uVar19);
        *(int *)(param_1 + -0x20) = iVar15;
        *(int *)(param_1 + -0x1c) = iVar16;
      } while (iVar13 != *(int *)(param_1 + 0x60));
      uVar10 = 0;
      *(undefined4 *)(param_1 + -8) = 0;
    }
  } while( true );
}
