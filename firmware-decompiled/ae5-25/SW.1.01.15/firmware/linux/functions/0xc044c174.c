// 功能：更新 clocksource 的频率/缩放参数：校验频率范围，重算 mult、shift、max_idle_ns 与 max_cycles，设置标志并用 printk 报告过频等异常。
// 名称：__clocksource_update_freq_scale
// 地址：0xc044c174
// 组件：Linux
// 反编译器：Ghidra 12.2

void __clocksource_update_freq_scale(int param_1,int param_2,int param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_r2;
  uint extraout_r2_00;
  int extraout_r3;
  int extraout_r3_00;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  undefined8 uVar11;

  if (param_3 == 0) {
    uVar4 = *(uint *)(param_1 + 0x10);
    uVar1 = (ulonglong)uVar4 * 0xb;
    uVar7 = (uint)(uVar1 >> 0x20);
    lVar2 = (uVar1 & 0xffffffff) * 0x70a3d70a;
    uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
    bVar10 = 0x8f5c28f5 < (uint)lVar2;
    uVar1 = (uVar1 & 0xffffffff) * 0xa3d70a3d +
            (ulonglong)
            CONCAT14(0x5c28f5c2 < uVar9 || CARRY4(uVar9 + 0xa3d70a3d,(uint)bVar10),
                     uVar9 + bVar10 + 0xa3d70a3d);
    uVar9 = (uint)(uVar1 >> 0x20);
    uVar8 = (uint)((ulonglong)uVar7 * 0x70a3d70a + (uVar1 & 0xffffffff) >> 0x20);
    lVar2 = (ulonglong)uVar7 * 0xa3d70a3d + (ulonglong)CONCAT14(CARRY4(uVar8,uVar9),uVar8 + uVar9);
    uVar7 = (uint)lVar2 >> 6 | (int)((ulonglong)lVar2 >> 0x20) << 0x1a;
    *(uint *)(param_1 + 0x20) = uVar7;
    if ((CARRY4(uVar4,uVar7)) && (DAT_c0834734 == '\0')) {
      DAT_c0834734 = '\x01';
      warn_slowpath_fmt("kernel/time/clocksource.c",0x2f2,
                        "timekeeping: Clocksource %s might overflow on 11%% adjustment\n",
                        *(undefined4 *)(param_1 + 0x30));
      uVar4 = *(uint *)(param_1 + 0x10);
      uVar7 = *(uint *)(param_1 + 0x20);
    }
    iVar5 = *(int *)(param_1 + 0x14);
    goto LAB_c044c2dc;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar3 = __udivsi3(*(undefined4 *)(param_1 + 8),param_3);
LAB_c044c19c:
    uVar4 = __udivsi3(uVar3,param_2);
    iVar5 = 0;
  }
  else {
    __do_div64(*(undefined4 *)(param_1 + 8));
    uVar3 = extraout_r2;
    if (extraout_r3 == 0) goto LAB_c044c19c;
    __do_div64(extraout_r2,extraout_r3);
    uVar4 = extraout_r2_00;
    iVar5 = extraout_r3_00;
  }
  iVar6 = param_2;
  if (uVar4 != 0 || iVar5 != 0) {
    bVar10 = iVar5 == 0;
    if (iVar5 == 0) {
      bVar10 = uVar4 < 0x259;
    }
    if ((!bVar10) && (*(int *)(param_1 + 0xc) != 0)) {
      uVar4 = 600;
    }
    iVar6 = uVar4 * param_2;
  }
  uVar3 = __udivsi3(1000000000,param_2);
  clocks_calc_mult_shift(param_1 + 0x10,param_1 + 0x14,param_3,uVar3,iVar6);
  uVar1 = (ulonglong)*(uint *)(param_1 + 0x10) * 0xb;
  uVar7 = (uint)(uVar1 >> 0x20);
  lVar2 = (uVar1 & 0xffffffff) * 0x70a3d70a;
  uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
  bVar10 = 0x8f5c28f5 < (uint)lVar2;
  uVar1 = (uVar1 & 0xffffffff) * 0xa3d70a3d +
          (ulonglong)
          CONCAT14(0x5c28f5c2 < uVar4 || CARRY4(uVar4 + 0xa3d70a3d,(uint)bVar10),
                   uVar4 + bVar10 + 0xa3d70a3d);
  uVar4 = (uint)(uVar1 >> 0x20);
  uVar9 = (uint)((ulonglong)uVar7 * 0x70a3d70a + (uVar1 & 0xffffffff) >> 0x20);
  lVar2 = (ulonglong)uVar7 * 0xa3d70a3d + (ulonglong)CONCAT14(CARRY4(uVar9,uVar4),uVar9 + uVar4);
  uVar7 = (uint)lVar2 >> 6 | (int)((ulonglong)lVar2 >> 0x20) << 0x1a;
  iVar5 = *(int *)(param_1 + 0x14);
  *(uint *)(param_1 + 0x20) = uVar7;
  uVar4 = *(uint *)(param_1 + 0x10);
  while( true ) {
    uVar9 = uVar4 >> 1;
    uVar1 = (ulonglong)uVar9 * 0xb;
    uVar8 = (uint)(uVar1 >> 0x20);
    if (uVar4 <= uVar4 + uVar7 && uVar7 <= uVar4) break;
    lVar2 = (uVar1 & 0xffffffff) * 0x70a3d70a;
    uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
    bVar10 = 0x8f5c28f5 < (uint)lVar2;
    uVar1 = (uVar1 & 0xffffffff) * 0xa3d70a3d +
            (ulonglong)
            CONCAT14(0x5c28f5c2 < uVar4 || CARRY4(uVar4 + 0xa3d70a3d,(uint)bVar10),
                     uVar4 + bVar10 + 0xa3d70a3d);
    uVar4 = (uint)(uVar1 >> 0x20);
    uVar7 = (uint)((ulonglong)uVar8 * 0x70a3d70a + (uVar1 & 0xffffffff) >> 0x20);
    lVar2 = (ulonglong)uVar8 * 0xa3d70a3d + (ulonglong)CONCAT14(CARRY4(uVar7,uVar4),uVar7 + uVar4);
    iVar5 = iVar5 + -1;
    uVar7 = (uint)lVar2 >> 6 | (int)((ulonglong)lVar2 >> 0x20) << 0x1a;
    *(uint *)(param_1 + 0x10) = uVar9;
    *(int *)(param_1 + 0x14) = iVar5;
    *(uint *)(param_1 + 0x20) = uVar7;
    uVar4 = uVar9;
  }
LAB_c044c2dc:
  uVar11 = clocks_calc_max_nsecs
                     (uVar4,iVar5,uVar7,param_1 + 0x28,*(undefined4 *)(param_1 + 8),
                      *(undefined4 *)(param_1 + 0xc),param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x18) = uVar11;
  printk(&DAT_c0750418,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 8),
         *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x28),
         *(undefined4 *)(param_1 + 0x2c),uVar11);
  return;
}
