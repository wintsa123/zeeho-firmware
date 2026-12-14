// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4192f6d4、FUN_4192a758，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4192b64c
// 地址：0x4192b64c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192b64c(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;

  iVar5 = *(int *)(param_1 + 0x338);
  iVar8 = *(int *)(iVar5 + 0xc);
  bVar1 = *(byte *)(param_1 + 0x330);
  if (*(int *)(iVar5 + 4) + -1 != param_3) {
    bVar1 = bVar1 | 1;
  }
  iVar6 = 0;
  *(byte *)(param_1 + 0x330) = bVar1;
  for (iVar2 = param_2; iVar2 <= param_3; iVar2 = iVar2 + 1) {
    iVar6 = iVar6 + (*(uint *)(iVar5 + iVar2 * 8 + iVar8) & 0xfffff);
  }
  iVar8 = (param_3 - param_2) + 1;
  *(int *)(param_1 + 0x2f8) = *(int *)(param_1 + 0x2f8) - iVar6;
  if (((param_2 + iVar8) * 8 != param_2 * 8) && ((*(uint *)(iVar5 + 8) & 0x7fffffff) != 0)) {
    FUN_4192f6d4(param_1 + 0x338);
    iVar2 = *(int *)(param_1 + 0x338);
    iVar5 = *(int *)(iVar2 + 0xc);
    puVar3 = (undefined4 *)FUN_4192a758(iVar2);
    puVar7 = (undefined4 *)(param_2 * 8 + iVar5 + iVar2);
    puVar9 = puVar7 + iVar8 * 2;
    for (; puVar3 != puVar9; puVar9 = puVar9 + 2) {
      uVar4 = *puVar9;
      puVar7[1] = puVar9[1];
      *puVar7 = uVar4;
      puVar7 = puVar7 + 2;
    }
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) - (iVar8 * 8 >> 3);
  }
  return;
}
