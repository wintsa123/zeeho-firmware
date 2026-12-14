// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000619d8
// 地址：0x619d8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000619d8(int param_1,float *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;

  iVar3 = 0;
  do {
    if (param_3 != 0) {
      pfVar4 = *(float **)(param_5 + iVar3);
      iVar1 = *(int *)(*(int *)(param_1 + 0x30) + param_4 * 0xc);
      pfVar2 = pfVar4 + param_3;
      pfVar5 = param_2;
      do {
        fVar6 = *pfVar5;
        pfVar5 = pfVar5 + 1;
        *pfVar4 = *pfVar4 + fVar6 * *(float *)(iVar1 + iVar3);
        pfVar4 = pfVar4 + 1;
      } while (pfVar4 != pfVar2);
    }
    iVar3 = iVar3 + 4;
  } while (iVar3 != 0xc);
  return;
}
