// 功能：设置 cpu_itimer。
// 名称：set_cpu_itimer
// 地址：0xc0445830
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_cpu_itimer(int param_1,int param_2,int *param_3,uint *param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  uint uStack_38;
  uint uStack_34;
  undefined8 uStack_30;

  uVar1 = (longlong)param_3[2] * 1000000000 + (longlong)(param_3[3] * 1000);
  uStack_30._0_4_ = (uint)uVar1;
  uStack_30._4_4_ = (uint)(uVar1 >> 0x20);
  lVar2 = (uVar1 & 0xffffffff) * 0x36b4a597;
  uVar10 = (uint)((ulonglong)lVar2 >> 0x20);
  bVar14 = 0xc94b5a68 < (uint)lVar2;
  uVar3 = (uVar1 & 0xffffffff) * 0x89705f41 +
          (ulonglong)
          CONCAT14(0x768fa0be < uVar10 || CARRY4(uVar10 + 0x89705f41,(uint)bVar14),
                   uVar10 + bVar14 + 0x89705f41);
  uVar10 = (uint)(uVar3 >> 0x20);
  uVar11 = (uint)((ulonglong)uStack_30._4_4_ * 0x36b4a597 + (uVar3 & 0xffffffff) >> 0x20);
  lVar2 = (ulonglong)uStack_30._4_4_ * 0x89705f41 +
          (ulonglong)CONCAT14(CARRY4(uVar11,uVar10),uVar11 + uVar10);
  uVar3 = (longlong)*param_3 * 1000000000 + (longlong)(param_3[1] * 1000);
  uVar10 = (uint)uVar3;
  uVar5 = (uint)(uVar3 >> 0x20);
  uVar11 = (uint)lVar2 >> 0x1d | (int)((ulonglong)lVar2 >> 0x20) << 3;
  iVar9 = *(int *)(param_1 + 0x338);
  lVar2 = (longlong)(int)uVar11 * 1000000000 +
          (longlong)(int)((uint)uStack_30 + uVar11 * -1000000000);
  uVar11 = (uint)lVar2;
  iVar6 = (int)((ulonglong)lVar2 >> 0x20);
  if ((int)((uStack_30._4_4_ - iVar6) - (uint)((uint)uStack_30 < uVar11)) < 0 ==
      (SBORROW4(uStack_30._4_4_,iVar6) !=
      SBORROW4(uStack_30._4_4_ - iVar6,(uint)((uint)uStack_30 < uVar11)))) {
    iVar6 = 0;
  }
  else {
    iVar6 = uVar11 - (uint)uStack_30;
  }
  lVar2 = (uVar3 & 0xffffffff) * 0x36b4a597;
  uVar11 = (uint)((ulonglong)lVar2 >> 0x20);
  bVar14 = 0xc94b5a68 < (uint)lVar2;
  uVar4 = (uVar3 & 0xffffffff) * 0x89705f41 +
          (ulonglong)
          CONCAT14(0x768fa0be < uVar11 || CARRY4(uVar11 + 0x89705f41,(uint)bVar14),
                   uVar11 + 0x89705f41 + (uint)bVar14);
  uVar11 = (uint)(uVar4 >> 0x20);
  uVar12 = (uint)((ulonglong)uVar5 * 0x36b4a597 + (uVar4 & 0xffffffff) >> 0x20);
  lVar2 = (ulonglong)uVar5 * 0x89705f41 + (ulonglong)CONCAT14(CARRY4(uVar12,uVar11),uVar12 + uVar11)
  ;
  uVar11 = (uint)lVar2 >> 0x1d | (int)((ulonglong)lVar2 >> 0x20) << 3;
  lVar2 = (longlong)(int)uVar11 * 1000000000 + (longlong)(int)(uVar10 + uVar11 * -1000000000);
  uVar11 = (uint)lVar2;
  iVar8 = (int)((ulonglong)lVar2 >> 0x20);
  if ((int)((uVar5 - iVar8) - (uint)(uVar10 < uVar11)) < 0 ==
      (SBORROW4(uVar5,iVar8) != SBORROW4(uVar5 - iVar8,(uint)(uVar10 < uVar11)))) {
    iVar8 = 0;
  }
  else {
    iVar8 = uVar11 - uVar10;
  }
  disableIRQinterrupts();
  iVar7 = param_2 * 0x18 + iVar9;
  uStack_38 = *(uint *)(iVar7 + 0x98);
  uStack_34 = *(uint *)(iVar7 + 0x9c);
  uStack_30._0_4_ = uStack_38 | (uint)uStack_30;
  uStack_30._4_4_ = uStack_34 | uStack_30._4_4_;
  uVar10 = *(uint *)(iVar7 + 0xa0);
  uVar11 = *(uint *)(iVar7 + 0xa4);
  if ((uint)uStack_30 != 0 || uStack_30._4_4_ != 0) {
    uStack_30 = uVar1;
    if (uVar1 != 0) {
      uStack_30 = uVar1 + 10000000;
    }
    set_process_cpu_timer(param_1,param_2,&uStack_30,&uStack_38);
  }
  iVar9 = param_2 * 0x18 + iVar9;
  *(uint *)(iVar9 + 0x98) = (uint)uStack_30;
  *(uint *)(iVar9 + 0x9c) = uStack_30._4_4_;
  *(ulonglong *)(iVar9 + 0xa0) = uVar3;
  *(int *)(iVar9 + 0xa8) = iVar6;
  *(int *)(iVar9 + 0xac) = iVar8;
  enableIRQinterrupts();
  if (param_4 != (uint *)0x0) {
    uVar5 = (uint)((ulonglong)uStack_38 * 0x36b4a597 >> 0x20);
    bVar14 = 0xc94b5a68 < (uint)((ulonglong)uStack_38 * 0x36b4a597);
    uVar1 = (ulonglong)uStack_38 * 0x89705f41 +
            (ulonglong)
            CONCAT14(0x768fa0be < uVar5 || CARRY4(uVar5 + 0x89705f41,(uint)bVar14),
                     uVar5 + 0x89705f41 + (uint)bVar14);
    uVar5 = (uint)(uVar1 >> 0x20);
    uVar12 = (uint)((ulonglong)uStack_34 * 0x36b4a597 + (uVar1 & 0xffffffff) >> 0x20);
    lVar2 = (ulonglong)uStack_34 * 0x89705f41 +
            (ulonglong)CONCAT14(CARRY4(uVar12,uVar5),uVar12 + uVar5);
    uVar5 = (uint)lVar2 >> 0x1d | (int)((ulonglong)lVar2 >> 0x20) << 3;
    uVar12 = (uint)((ulonglong)uVar10 * 0x36b4a597 >> 0x20);
    bVar14 = 0xc94b5a68 < (uint)((ulonglong)uVar10 * 0x36b4a597);
    uVar1 = (ulonglong)uVar10 * 0x89705f41 +
            (ulonglong)
            CONCAT14(0x768fa0be < uVar12 || CARRY4(uVar12 + 0x89705f41,(uint)bVar14),
                     uVar12 + bVar14 + 0x89705f41);
    uVar12 = (uint)(uVar1 >> 0x20);
    uVar13 = (uint)((ulonglong)uVar11 * 0x36b4a597 + (uVar1 & 0xffffffff) >> 0x20);
    lVar2 = (ulonglong)uVar11 * 0x89705f41 +
            (ulonglong)CONCAT14(CARRY4(uVar13,uVar12),uVar13 + uVar12);
    uVar11 = (uint)lVar2 >> 0x1d | (int)((ulonglong)lVar2 >> 0x20) << 3;
    param_4[2] = uVar5;
    *param_4 = uVar11;
    param_4[3] = (uStack_38 + uVar5 * -1000000000) / 1000;
    param_4[1] = (uVar10 + uVar11 * -1000000000) / 1000;
  }
  return;
}
