// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1fffffff。
// 名称：FUN_41b0fe94
// 地址：0x41b0fe94
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b0fe94(int param_1,int param_2,int param_3,uint param_4,uint param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  undefined4 *puVar8;
  uint *puVar9;

  iVar6 = param_2;
  while (iVar6 < (param_3 + -1) / 2) {
    iVar1 = iVar6 + 1;
    puVar8 = (undefined4 *)(iVar6 * 8 + param_1);
    iVar6 = iVar1 * 2;
    if (*(uint *)(param_1 + iVar1 * 0x10) < *(uint *)(param_1 + (iVar1 * 2 + 0x1fffffff) * 8)) {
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
    puVar9 = (uint *)(param_1 + iVar6 * 8);
    if ((iVar6 <= param_2) ||
       (puVar7 = (uint *)(param_1 + iVar5 * 8), param_4 <= *(uint *)(param_1 + iVar5 * 8))) break;
    uVar4 = puVar7[1];
    *puVar9 = *puVar7;
    puVar9[1] = uVar4;
    iVar1 = (iVar5 + -1) - (iVar5 + -1 >> 0x1f);
    iVar6 = iVar5;
  }
  *puVar9 = param_4;
  puVar9[1] = param_5;
  return;
}
