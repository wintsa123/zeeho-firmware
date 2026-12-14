// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004f268、FUN_0004f390、ABS，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004f42c
// 地址：0x4f42c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0004f42c(float param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;

  iVar1 = 0;
  fVar5 = -1e-17;
  fVar3 = -1.0;
  do {
    iVar1 = iVar1 + 1;
    fVar4 = fVar3 + (fVar5 - fVar3) * 0.5;
    FUN_0004f268(fVar4,param_2,*(undefined4 *)(param_2 + 0xd0),*(undefined4 *)(param_2 + 0xd8));
    fVar2 = (float)FUN_0004f390(*(undefined4 *)(param_2 + 0xd8),*(undefined4 *)(param_2 + 0xb8),
                                *(undefined4 *)(param_2 + 0xc));
    if (param_1 <= fVar2) {
      fVar5 = fVar4;
    }
    if (fVar2 < param_1) {
      fVar3 = fVar4;
    }
  } while (iVar1 < 0x65 && 0.001 < ABS(ABS(fVar2 * (1.0 / param_1)) - 1.0));
  return;
}
