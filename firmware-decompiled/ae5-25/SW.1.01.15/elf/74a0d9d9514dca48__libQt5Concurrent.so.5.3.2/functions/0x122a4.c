// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1fffffff。
// 名称：FUN_000122a4
// 地址：0x122a4
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000122a4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  double *pdVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  double in_d0;
  double dVar8;

  iVar2 = param_2;
  while (iVar2 < (param_3 + -1) / 2) {
    iVar3 = iVar2 + 1;
    puVar6 = (undefined4 *)(iVar2 * 8 + param_1);
    iVar2 = iVar3 * 2;
    if (*(double *)(param_1 + iVar3 * 0x10) < *(double *)(param_1 + (iVar3 * 2 + 0x1fffffff) * 8)) {
      iVar2 = iVar2 + -1;
    }
    puVar4 = (undefined4 *)(param_1 + iVar2 * 8);
    uVar7 = puVar4[1];
    *puVar6 = *puVar4;
    puVar6[1] = uVar7;
  }
  if ((-1 < param_3 << 0x1f) && (iVar2 == (param_3 + -2) / 2)) {
    puVar6 = (undefined4 *)(iVar2 * 8 + param_1);
    iVar3 = param_1 + (iVar2 + 1) * 0x10;
    uVar7 = *(undefined4 *)(iVar3 + -4);
    iVar2 = (iVar2 + 1) * 2 + -1;
    *puVar6 = *(undefined4 *)(iVar3 + -8);
    puVar6[1] = uVar7;
  }
  iVar3 = (iVar2 + -1) - (iVar2 + -1 >> 0x1f);
  while( true ) {
    iVar1 = iVar3 >> 1;
    pdVar5 = (double *)(param_1 + iVar2 * 8);
    if (iVar2 <= param_2) break;
    dVar8 = *(double *)(param_1 + iVar1 * 8);
    if (in_d0 <= dVar8) break;
    *pdVar5 = dVar8;
    iVar3 = (iVar1 + -1) - (iVar1 + -1 >> 0x1f);
    iVar2 = iVar1;
  }
  *pdVar5 = in_d0;
  return;
}
