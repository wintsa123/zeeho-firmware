// 功能：按 FFT 长度调度并完成最后级蝶形：先执行首级/合并级，再对残余级做两点蝶形合并。
// 名称：FUN_0008a2a4
// 地址：0x8a2a4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0008a2a4(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;

  if (param_1 < 9) {
    if (param_1 == 8) {
      iVar7 = 2;
      goto LAB_0008a312;
    }
    iVar7 = 2;
    iVar5 = 8;
  }
  else {
    FUN_00089a40();
    if (param_1 < 0x21) {
      if (param_1 == 0x20) {
        iVar7 = 8;
        goto LAB_0008a312;
      }
      iVar7 = 8;
      iVar5 = 0x20;
    }
    else {
      iVar6 = 8;
      iVar7 = 0x20;
      while( true ) {
        iVar5 = iVar7 * 4;
        FUN_00089d3c(param_1,iVar6,param_2,param_3);
        if (param_1 <= iVar5) break;
        iVar6 = iVar7;
        iVar7 = iVar5;
      }
      if (iVar5 == param_1) {
        param_1 = iVar5;
        if (iVar7 < 1) {
          return;
        }
LAB_0008a312:
        pfVar3 = (float *)(param_2 + param_1 + param_1);
        iVar6 = 0;
        pfVar2 = (float *)(param_2 + param_1);
        pfVar4 = (float *)((int)pfVar3 + param_1);
        iVar5 = param_2 + 4;
        do {
          iVar6 = iVar6 + 2;
          fVar12 = *(float *)(iVar5 + -4) + *pfVar2;
          fVar13 = *(float *)(iVar5 + -4) - *pfVar2;
          fVar8 = *pfVar3 + *pfVar4;
          fVar11 = *pfVar3 - *pfVar4;
          fVar14 = *(float *)(param_2 + 4) + pfVar2[1];
          fVar15 = *(float *)(param_2 + 4) - pfVar2[1];
          fVar10 = pfVar3[1] + pfVar4[1];
          fVar9 = pfVar3[1] - pfVar4[1];
          *(float *)(iVar5 + -4) = fVar12 + fVar8;
          *(float *)(param_2 + 4) = fVar14 + fVar10;
          *pfVar3 = fVar12 - fVar8;
          pfVar3[1] = fVar14 - fVar10;
          *pfVar2 = fVar13 - fVar9;
          pfVar2[1] = fVar15 + fVar11;
          *pfVar4 = fVar13 + fVar9;
          pfVar4[1] = fVar15 - fVar11;
          pfVar2 = pfVar2 + 2;
          pfVar3 = pfVar3 + 2;
          param_2 = param_2 + 8;
          pfVar4 = pfVar4 + 2;
          iVar5 = iVar5 + 8;
        } while (iVar6 < iVar7);
        return;
      }
      if (iVar7 < 1) {
        return;
      }
    }
  }
  iVar1 = 0;
  iVar6 = param_2 + 4;
  pfVar2 = (float *)(param_2 + iVar5);
  do {
    fVar14 = *(float *)(iVar6 + -4);
    iVar1 = iVar1 + 2;
    fVar10 = *pfVar2;
    fVar12 = *(float *)(param_2 + 4);
    fVar8 = pfVar2[1];
    *(float *)(iVar6 + -4) = fVar14 + fVar10;
    *(float *)(param_2 + 4) = *(float *)(param_2 + 4) + pfVar2[1];
    *pfVar2 = fVar14 - fVar10;
    pfVar2[1] = fVar12 - fVar8;
    iVar6 = iVar6 + 8;
    param_2 = param_2 + 8;
    pfVar2 = pfVar2 + 2;
  } while (iVar1 < iVar7);
  return;
}
