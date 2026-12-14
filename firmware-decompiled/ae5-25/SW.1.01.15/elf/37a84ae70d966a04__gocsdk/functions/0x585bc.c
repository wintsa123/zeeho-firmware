// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x184、0x204。
// 名称：FUN_000585bc
// 地址：0x585bc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000585bc(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;

  (*cft1st_128)();
  (*cftmdl_128)(param_1);
  pfVar1 = (float *)(param_1 + 0x184);
  do {
    fVar3 = pfVar1[-0x21] + pfVar1[-1];
    fVar8 = pfVar1[-0x21] - pfVar1[-1];
    fVar10 = pfVar1[-0x60] - pfVar1[-0x40];
    fVar5 = pfVar1[-0x61] + pfVar1[-0x41];
    fVar9 = pfVar1[-0x61] - pfVar1[-0x41];
    fVar4 = pfVar1[-0x20] - *pfVar1;
    fVar7 = pfVar1[-0x20] + *pfVar1;
    fVar6 = pfVar1[-0x60] + pfVar1[-0x40];
    pfVar1[-0x61] = fVar5 + fVar3;
    pfVar1[-0x21] = fVar5 - fVar3;
    pfVar1[-0x41] = fVar9 - fVar4;
    pfVar1[-1] = fVar9 + fVar4;
    pfVar1[-0x60] = fVar6 + fVar7;
    pfVar1[-0x20] = fVar6 - fVar7;
    pfVar1[-0x40] = fVar10 + fVar8;
    pfVar2 = pfVar1 + 2;
    *pfVar1 = fVar10 - fVar8;
    pfVar1 = pfVar2;
  } while (pfVar2 != (float *)(param_1 + 0x204));
  return;
}
