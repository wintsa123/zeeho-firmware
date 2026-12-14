// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00076bbc、FUN_00076ef4，操作全局量 LAB_000774f0、LAB_0007743c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00077418
// 地址：0x77418
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00077418(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  uint uVar5;
  float *pfVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;

  if (param_1 < 9) {
    uVar5 = 8;
    uVar7 = 2;
  }
  else {
    FUN_00076bbc();
    if (0x20 < param_1) {
      uVar5 = 8;
      uVar7 = 0x20;
      while( true ) {
        FUN_00076ef4(param_1,uVar5,param_2,param_3,param_4);
        uVar1 = uVar7 * 4;
        if (param_1 <= uVar1) break;
        uVar5 = uVar7;
        uVar7 = uVar1;
      }
      if (param_1 == uVar1) {
        if (uVar7 == 0) {
          return;
        }
        goto LAB_000774f0;
      }
      if (uVar7 == 0) {
        return;
      }
      goto LAB_0007743c;
    }
    uVar5 = 0x20;
    uVar7 = 8;
  }
  if (param_1 == uVar5) {
LAB_000774f0:
    uVar5 = 0;
    pfVar2 = (float *)(param_2 + uVar7 * 8 + 4);
    pfVar3 = (float *)(param_2 + (uVar7 + 1) * 4);
    pfVar4 = (float *)(param_2 + 4);
    pfVar6 = (float *)(param_2 + (uVar7 * 3 + 1) * 4);
    do {
      uVar5 = uVar5 + 2;
      fVar8 = pfVar2[-1] + pfVar6[-1];
      fVar12 = pfVar4[-1] + pfVar3[-1];
      fVar11 = pfVar4[-1] - pfVar3[-1];
      fVar9 = pfVar2[-1] - pfVar6[-1];
      fVar14 = *pfVar4 + *pfVar3;
      fVar15 = *pfVar4 - *pfVar3;
      fVar10 = *pfVar2 + *pfVar6;
      fVar13 = *pfVar2 - *pfVar6;
      pfVar4[-1] = fVar12 + fVar8;
      *pfVar4 = fVar14 + fVar10;
      pfVar2[-1] = fVar12 - fVar8;
      *pfVar2 = fVar14 - fVar10;
      pfVar3[-1] = fVar11 - fVar13;
      *pfVar3 = fVar15 + fVar9;
      pfVar6[-1] = fVar11 + fVar13;
      *pfVar6 = fVar15 - fVar9;
      pfVar2 = pfVar2 + 2;
      pfVar3 = pfVar3 + 2;
      pfVar4 = pfVar4 + 2;
      pfVar6 = pfVar6 + 2;
    } while (uVar5 < uVar7);
    return;
  }
LAB_0007743c:
  uVar5 = 0;
  pfVar2 = (float *)(param_2 + 4);
  pfVar3 = (float *)(param_2 + (uVar7 + 1) * 4);
  do {
    fVar8 = pfVar3[-1];
    uVar5 = uVar5 + 2;
    fVar14 = pfVar2[-1];
    fVar12 = *pfVar2;
    fVar10 = *pfVar3;
    pfVar2[-1] = fVar14 + fVar8;
    *pfVar2 = fVar12 + *pfVar3;
    pfVar3[-1] = fVar14 - fVar8;
    *pfVar3 = fVar12 - fVar10;
    pfVar2 = pfVar2 + 2;
    pfVar3 = pfVar3 + 2;
  } while (uVar5 < uVar7);
  return;
}
