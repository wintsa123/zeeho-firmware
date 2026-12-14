// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41961a34，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_419629aa
// 地址：0x419629aa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419629aa(float param_1,float param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  float *pfVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int local_30;
  int local_2c [2];

  iVar9 = param_4;
  while (iVar10 = *param_3, iVar9 < (param_5 + -1) / 2) {
    iVar11 = (iVar9 + 1) * 2;
    local_30 = iVar10 + (iVar9 + 1) * 8;
    iVar7 = iVar11 + -1;
    local_2c[0] = iVar10 + iVar7 * 4;
    iVar1 = FUN_41961a34(&local_30,local_2c);
    if (iVar1 != 0) {
      iVar11 = iVar7;
    }
    puVar8 = *(undefined4 **)(iVar10 + iVar9 * 4);
    puVar2 = *(undefined4 **)(iVar10 + iVar11 * 4);
    uVar3 = puVar2[1];
    *puVar8 = *puVar2;
    puVar8[1] = uVar3;
    iVar9 = iVar11;
  }
  if ((-1 < param_5 << 0x1f) && (iVar9 == (param_5 + -2) / 2)) {
    puVar8 = *(undefined4 **)(iVar10 + iVar9 * 4);
    iVar9 = iVar9 * 2 + 1;
    puVar2 = *(undefined4 **)(iVar10 + iVar9 * 4);
    uVar3 = puVar2[1];
    *puVar8 = *puVar2;
    puVar8[1] = uVar3;
  }
  iVar11 = (iVar9 + -1) - (iVar9 + -1 >> 0x1f);
  while( true ) {
    iVar1 = iVar11 >> 1;
    pfVar6 = *(float **)(iVar10 + iVar9 * 4);
    if (iVar9 <= param_4) break;
    pfVar4 = *(float **)(iVar10 + iVar1 * 4);
    if (param_1 <= *pfVar4) break;
    fVar5 = pfVar4[1];
    *pfVar6 = *pfVar4;
    pfVar6[1] = fVar5;
    iVar11 = (iVar1 + -1) - (iVar1 + -1 >> 0x1f);
    iVar9 = iVar1;
  }
  *pfVar6 = param_1;
  pfVar6[1] = param_2;
  return;
}
