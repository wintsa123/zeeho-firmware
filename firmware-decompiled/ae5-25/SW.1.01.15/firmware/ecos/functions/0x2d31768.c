// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d34f4a、FUN_ram_02d10b6c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d31768
// 地址：0x2d31768
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d31768(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
                     uint param_7,int param_8,undefined4 param_9)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  iVar6 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(param_1 + 0x24);
  iVar8 = *(int *)(param_1 + 0x1c);
  if (param_2 == 0) {
    iVar3 = iVar3 << (param_7 & 0x1f);
    iVar8 = iVar8 - param_7;
    param_2 = 1;
  }
  iVar4 = iVar3 * param_2;
  iVar10 = 0;
  iVar5 = 0;
  do {
    iVar7 = param_3;
    for (iVar9 = 0; iVar9 < param_2; iVar9 = iVar9 + 1) {
      FUN_ram_02d34f4a(param_1 + 0x38,iVar7,param_4 + iVar9 + iVar10,*(undefined4 *)(param_1 + 0x34)
                       ,iVar6,iVar8,param_2,param_9);
      iVar7 = iVar7 + iVar3 * 4;
    }
    iVar5 = iVar5 + 1;
    param_3 = param_3 + (iVar4 + iVar6) * 4;
    iVar10 = iVar10 + iVar4;
  } while (iVar5 < param_6);
  if ((param_6 == 2) && (param_5 == 1)) {
    piVar2 = param_4;
    for (iVar3 = 0; iVar3 < iVar4; iVar3 = iVar3 + 1) {
      *piVar2 = (param_4[iVar4 + iVar3] >> 1) + (*piVar2 >> 1);
      piVar2 = piVar2 + 1;
    }
  }
  if (param_8 == 1) {
    return;
  }
  iVar6 = 0;
  iVar3 = iVar4 / param_8;
  piVar2 = param_4 + iVar3;
  do {
    piVar1 = param_4;
    for (iVar8 = 0; iVar8 < iVar3; iVar8 = iVar8 + 1) {
      *piVar1 = *piVar1 * param_8;
      piVar1 = piVar1 + 1;
    }
    iVar6 = iVar6 + 1;
    FUN_ram_02d10b6c(piVar2,0,(iVar4 - iVar3) * 4);
    piVar2 = piVar2 + iVar4;
    param_4 = param_4 + iVar4;
  } while (iVar6 < param_5);
  return;
}
