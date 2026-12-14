// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000493e0、LAB_0004944c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004937c
// 地址：0x4937c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0004937c(float param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;

  iVar3 = (int)(param_4 - 1) / 2;
  if (param_3 < iVar3) {
    iVar2 = param_3;
    do {
      iVar4 = iVar2 + 1;
      iVar1 = iVar2 * 4;
      iVar2 = iVar4 * 2;
      pfVar5 = (float *)(param_2 + iVar4 * 8);
      fVar6 = *pfVar5;
      if (fVar6 < *(float *)(param_2 + iVar4 * 8 + -4)) {
        iVar2 = iVar2 + -1;
        pfVar5 = (float *)(param_2 + iVar2 * 4);
        fVar6 = *pfVar5;
      }
      *(float *)(param_2 + iVar1) = fVar6;
    } while (iVar2 < iVar3);
    if ((param_4 & 1) == 0) goto LAB_000493e0;
  }
  else {
    pfVar5 = (float *)(param_2 + param_3 * 4);
    iVar2 = param_3;
    if ((param_4 & 1) != 0) goto LAB_0004944c;
LAB_000493e0:
    if (iVar2 == (int)(param_4 - 2) / 2) {
      iVar3 = iVar2 + 1;
      iVar2 = iVar3 * 2 + -1;
      *pfVar5 = *(float *)(param_2 + iVar3 * 8 + -4);
      pfVar5 = (float *)(param_2 + iVar2 * 4);
    }
  }
  if (param_3 < iVar2) {
    while( true ) {
      iVar3 = (iVar2 + -1) / 2;
      fVar6 = *(float *)(param_2 + iVar3 * 4);
      if (param_1 <= fVar6) break;
      *(float *)(param_2 + iVar2 * 4) = fVar6;
      pfVar5 = (float *)(param_2 + iVar3 * 4);
      if (iVar3 <= param_3) break;
      iVar2 = iVar3;
    }
  }
LAB_0004944c:
  *pfVar5 = param_1;
  return;
}
