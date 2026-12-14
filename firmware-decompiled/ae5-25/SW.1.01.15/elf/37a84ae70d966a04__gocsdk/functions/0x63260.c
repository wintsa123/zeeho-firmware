// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00063260
// 地址：0x63260
// 组件：gocsdk
// 反编译器：Ghidra 12.2

uint FUN_00063260(int param_1,int param_2,int *param_3)

{
  uint uVar1;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  float *pfVar5;
  float fVar6;

  pfVar2 = (float *)(param_2 + 0x30);
  if (*param_3 == 0) {
    pfVar3 = (float *)(param_1 + 0x30);
    pfVar5 = pfVar2;
    do {
      fVar6 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      if (0.0 < fVar6) {
        *pfVar5 = fVar6 * 0.5;
        *param_3 = 1;
      }
      pfVar5 = pfVar5 + 1;
    } while (pfVar3 != (float *)(param_1 + 0xb0));
  }
  uVar4 = 0;
  uVar1 = 0;
  pfVar3 = (float *)(param_1 + 0x30);
  do {
    fVar6 = *pfVar2 + (*pfVar3 - *pfVar2) * 0.015625;
    *pfVar2 = fVar6;
    pfVar2 = pfVar2 + 1;
    if (fVar6 < *pfVar3) {
      uVar1 = uVar1 | 1 << (uVar4 & 0xff);
    }
    uVar4 = uVar4 + 1;
    pfVar3 = pfVar3 + 1;
  } while (uVar4 != 0x20);
  return uVar1;
}
