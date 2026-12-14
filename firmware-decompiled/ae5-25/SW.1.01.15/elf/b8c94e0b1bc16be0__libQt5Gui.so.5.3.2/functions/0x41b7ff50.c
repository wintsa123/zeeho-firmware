// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7fffffff。
// 名称：FUN_41b7ff50
// 地址：0x41b7ff50
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b7ff50(int param_1)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  bool bVar5;
  int iVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_2c;

  iVar6 = *(int *)(param_1 + 0xc);
  if (iVar6 == 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  else {
    psVar7 = *(short **)(param_1 + 0x10);
    iVar9 = -1;
    local_2c = 0;
    sVar2 = *psVar7;
    sVar4 = psVar7[iVar6 * 4 + -2];
    uVar1 = psVar7[1];
    sVar3 = psVar7[2];
    *(int *)(param_1 + 0x20) = sVar4 + 1;
    *(undefined4 *)(param_1 + 0x14) = 0x7fffffff;
    *(undefined4 *)(param_1 + 0x18) = 0;
    bVar5 = true;
    *(int *)(param_1 + 0x1c) = (int)sVar3;
    for (; local_2c < iVar6; local_2c = local_2c + 1) {
      iVar8 = (int)psVar7[2];
      iVar10 = *(int *)(param_1 + 4);
      if (iVar8 == iVar9) {
        *(int *)(iVar10 + iVar9 * 8) = *(int *)(iVar10 + iVar9 * 8) + 1;
      }
      else {
        if ((iVar8 != iVar9 + 1) && (iVar9 != -1)) {
          bVar5 = false;
        }
        *(short **)(iVar10 + iVar8 * 8 + 4) = psVar7;
        *(undefined4 *)(iVar10 + iVar8 * 8) = 1;
        iVar9 = iVar8;
      }
      iVar10 = (int)*psVar7;
      iVar8 = (uint)(ushort)psVar7[1] + iVar10;
      if (iVar10 < *(int *)(param_1 + 0x14)) {
        *(int *)(param_1 + 0x14) = iVar10;
      }
      if (*(int *)(param_1 + 0x18) < iVar8) {
        *(int *)(param_1 + 0x18) = iVar8;
      }
      if (sVar2 == iVar10) {
        if ((uint)uVar1 + (int)sVar2 != iVar8) {
          bVar5 = false;
        }
      }
      else {
        bVar5 = false;
      }
      psVar7 = psVar7 + 4;
    }
    if (bVar5) {
      *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) | 2;
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x18) + -1;
      *(int *)(param_1 + 0x30) = (int)sVar4;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x28) = (int)sVar3;
    }
  }
  return;
}
