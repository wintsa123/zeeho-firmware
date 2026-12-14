// 功能：归一化任务 cputime：在关中断快照下按 utime:stime 比例把 sum_exec_runtime 分摊回用户/系统时间，并更新 prev cputime 快照，纠正 tick 采样与虚拟时间记账的偏差。
// 名称：cputime_adjust
// 地址：0xc0435d00
// 组件：Linux
// 反编译器：Ghidra 12.2

void cputime_adjust(uint *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint extraout_r2;
  uint extraout_r3;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;

  disableIRQinterrupts();
  uStack_58 = param_2[2];
  uStack_54 = param_2[3];
  uStack_60 = *param_2;
  uStack_5c = param_2[1];
  uVar11 = param_1[4];
  uVar13 = param_1[5];
  uVar6 = uStack_54 + uStack_5c + CARRY4(uStack_58,uStack_60);
  bVar14 = uVar13 <= uVar6;
  if (uVar6 == uVar13) {
    bVar14 = uVar11 <= uStack_58 + uStack_60;
  }
  if (bVar14) goto LAB_c0435d94;
  uVar6 = param_1[2];
  uVar7 = param_1[3];
  if (uVar6 != 0 || uVar7 != 0) {
    uVar3 = *param_1;
    if (uVar3 != 0 || param_1[1] != 0) {
      uVar4 = uVar11;
      uVar12 = uVar13;
      uVar8 = uVar7 + param_1[1] + (uint)CARRY4(uVar6,uVar3);
      uVar3 = uVar6 + uVar3;
      do {
        while( true ) {
          bVar14 = uVar7 <= uVar12;
          if (uVar12 == uVar7) {
            bVar14 = uVar6 <= uVar4;
          }
          uVar5 = uVar4;
          uVar2 = uVar12;
          if (!bVar14) {
            uVar5 = uVar6;
            uVar2 = uVar7;
            uVar6 = uVar4;
            uVar7 = uVar12;
          }
          uVar4 = uVar5 >> 1 | uVar2 << 0x1f;
          uVar1 = uVar8 << 0x1f;
          uVar12 = uVar2 >> 1;
          if (uVar8 == 0) break;
LAB_c0435e3e:
          uVar8 = uVar8 >> 1;
          uVar3 = uVar3 >> 1 | uVar1;
        }
        if (uVar2 == 0) goto LAB_c0435e48;
        if (((int)uVar6 < 0 || (uVar7 & 0x7fffffff) != 0) || (int)uVar7 < 0) goto LAB_c0435e3e;
        bVar14 = CARRY4(uVar6,uVar6);
        uVar6 = uVar6 * 2;
        uVar7 = uVar7 * 2 + (uint)bVar14;
        uVar4 = uVar5 >> 1 | uVar2 << 0x1f;
      } while( true );
    }
    bVar14 = uVar13 <= uStack_54;
    if (uStack_54 == uVar13) {
      bVar14 = uVar11 <= uStack_58;
    }
    if (!bVar14) {
      uStack_58 = uVar11;
      uStack_54 = uVar13;
    }
  }
LAB_c0435d5a:
  uVar6 = (uVar13 - uStack_54) - (uint)(uVar11 < uStack_58);
  bVar14 = uStack_5c <= uVar6;
  if (uVar6 == uStack_5c) {
    bVar14 = uStack_60 <= uVar11 - uStack_58;
  }
  if (bVar14) {
    uStack_60 = uVar11 - uStack_58;
    uStack_5c = uVar6;
  }
  else {
    uStack_58 = uVar11 - uStack_60;
    uStack_54 = (uVar13 - uStack_5c) - (uint)(uVar11 < uStack_60);
  }
  param_2[2] = uStack_58;
  param_2[3] = uStack_54;
  *param_2 = uStack_60;
  param_2[1] = uStack_5c;
LAB_c0435d94:
  *param_3 = uStack_60;
  param_3[1] = uStack_5c;
  uVar6 = param_2[3];
  *param_4 = param_2[2];
  param_4[1] = uVar6;
  return;
LAB_c0435e48:
  uVar9 = (undefined4)((ulonglong)uVar6 * (ulonglong)uVar5);
  iVar10 = (int)((ulonglong)uVar6 * (ulonglong)uVar5 >> 0x20);
  if (iVar10 == 0) {
    uVar6 = __udivsi3(uVar9,uVar3);
    uVar7 = 0;
    if (uStack_54 == 0 && uStack_58 < uVar6) {
LAB_c0435e7a:
      uStack_58 = uVar6;
      uStack_54 = uVar7;
    }
  }
  else {
    __do_div64(uVar9,iVar10);
    bVar14 = extraout_r3 <= uStack_54;
    if (uStack_54 == extraout_r3) {
      bVar14 = extraout_r2 <= uStack_58;
    }
    uVar6 = extraout_r2;
    uVar7 = extraout_r3;
    if (!bVar14) goto LAB_c0435e7a;
  }
  goto LAB_c0435d5a;
}
