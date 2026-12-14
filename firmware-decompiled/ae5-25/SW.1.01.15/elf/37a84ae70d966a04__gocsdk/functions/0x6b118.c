// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete、FUN_0006271c、operator_new、VectorUnsignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006b118
// 地址：0x6b118
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0006b118(undefined4 *param_1,float *param_2,int param_3,float *param_4,float *param_5)

{
  void *pvVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  uint in_fpscr;
  float fVar6;
  float fVar7;
  float fVar8;

  if (param_3 == 0) {
    return;
  }
  iVar4 = 0;
  do {
    pfVar2 = (float *)param_1[3];
    fVar8 = *pfVar2;
    if (pfVar2 == (float *)(param_1[5] + -4)) {
      operator_delete((void *)param_1[4]);
      iVar3 = param_1[6];
      param_1[6] = iVar3 + 4;
      iVar3 = *(int *)(iVar3 + 4);
      param_1[4] = iVar3;
      param_1[3] = iVar3;
      param_1[5] = iVar3 + 0x200;
    }
    else {
      param_1[3] = pfVar2 + 1;
    }
    pfVar2 = (float *)param_1[7];
    if (pfVar2 == (float *)(param_1[9] + -4)) {
      iVar3 = param_1[10];
      if ((uint)(param_1[2] - (iVar3 - param_1[1] >> 2)) < 2) {
        FUN_0006271c(param_1 + 1,1,0);
        iVar3 = param_1[10];
      }
      pvVar1 = operator_new(0x200);
      *(void **)(iVar3 + 4) = pvVar1;
      pfVar2 = (float *)param_1[7];
      fVar5 = *param_2;
      if (pfVar2 != (float *)0x0) {
        *pfVar2 = fVar5;
      }
      iVar3 = param_1[10];
      if (pfVar2 != (float *)0x0) {
        fVar5 = *param_2;
      }
      param_1[10] = iVar3 + 4;
      iVar3 = *(int *)(iVar3 + 4);
      param_1[8] = iVar3;
      param_1[7] = iVar3;
      param_1[9] = iVar3 + 0x200;
    }
    else {
      fVar5 = *param_2;
      if (pfVar2 != (float *)0x0) {
        *pfVar2 = fVar5;
        fVar5 = *param_2;
      }
      param_1[7] = pfVar2 + 1;
    }
    iVar4 = iVar4 + 1;
    fVar7 = (fVar5 - fVar8) + (float)param_1[0xb];
    param_1[0xb] = fVar7;
    fVar6 = (float)VectorUnsignedToFloat(*param_1,(byte)(in_fpscr >> 0x16) & 3);
    fVar5 = *param_2;
    param_2 = param_2 + 1;
    param_1[0xc] = (float)param_1[0xc] + (fVar5 * fVar5 - fVar8 * fVar8);
    *param_4 = fVar7 / fVar6;
    param_4 = param_4 + 1;
    *param_5 = (float)param_1[0xc] / fVar6;
    param_5 = param_5 + 1;
  } while (iVar4 != param_3);
  return;
}
