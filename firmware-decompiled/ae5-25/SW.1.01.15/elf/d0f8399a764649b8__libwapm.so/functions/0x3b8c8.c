// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1fffffff。
// 名称：FUN_0003b8c8
// 地址：0x3b8c8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003b8c8(int param_1,int param_2,int param_3,float param_4,float param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  undefined4 *puVar8;
  float *pfVar9;

  iVar6 = param_2;
  while (iVar6 < (param_3 + -1) / 2) {
    iVar1 = iVar6 + 1;
    puVar8 = (undefined4 *)(iVar6 * 8 + param_1);
    iVar6 = iVar1 * 2;
    if (*(float *)(param_1 + iVar1 * 0x10) < *(float *)(param_1 + (iVar1 * 2 + 0x1fffffff) * 8)) {
      iVar6 = iVar6 + -1;
    }
    puVar2 = (undefined4 *)(param_1 + iVar6 * 8);
    uVar3 = puVar2[1];
    *puVar8 = *puVar2;
    puVar8[1] = uVar3;
  }
  if ((-1 < param_3 << 0x1f) && (iVar6 == (param_3 + -2) / 2)) {
    puVar8 = (undefined4 *)(param_1 + iVar6 * 8);
    iVar1 = param_1 + (iVar6 + 1) * 0x10;
    uVar3 = *(undefined4 *)(iVar1 + -4);
    iVar6 = (iVar6 + 1) * 2 + -1;
    *puVar8 = *(undefined4 *)(iVar1 + -8);
    puVar8[1] = uVar3;
  }
  iVar1 = (iVar6 + -1) - (iVar6 + -1 >> 0x1f);
  while( true ) {
    iVar5 = iVar1 >> 1;
    pfVar9 = (float *)(param_1 + iVar6 * 8);
    if (iVar6 <= param_2) break;
    pfVar7 = (float *)(param_1 + iVar5 * 8);
    if (param_4 <= *pfVar7) break;
    fVar4 = pfVar7[1];
    *pfVar9 = *pfVar7;
    pfVar9[1] = fVar4;
    iVar1 = (iVar5 + -1) - (iVar5 + -1 >> 0x1f);
    iVar6 = iVar5;
  }
  *pfVar9 = param_4;
  pfVar9[1] = param_5;
  return;
}
