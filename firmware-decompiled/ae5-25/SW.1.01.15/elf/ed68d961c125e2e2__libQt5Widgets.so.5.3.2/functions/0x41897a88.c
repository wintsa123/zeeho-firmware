// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41897a88
// 地址：0x41897a88
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41897a88(int *param_1,undefined4 *param_2)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *__ptr;
  int iVar12;

  iVar11 = param_1[1];
  if (iVar11 == *param_1) {
    __ptr = (int *)param_1[2];
    if (iVar11 != iVar11 * 2) {
      if (iVar11 * 2 < 0x11) {
        param_1[2] = (int)(param_1 + 4);
        *param_1 = 0x10;
      }
      else {
        pvVar1 = malloc(iVar11 * 0x50);
        *param_1 = iVar11 * 2;
        param_1[2] = (int)pvVar1;
      }
      param_1[1] = 0;
      while( true ) {
        iVar12 = param_1[1];
        if (iVar11 <= iVar12) break;
        piVar10 = (int *)(param_1[2] + iVar12 * 0x28);
        piVar9 = __ptr + iVar12 * 10;
        iVar2 = piVar9[1];
        iVar4 = piVar9[2];
        iVar6 = piVar9[3];
        *piVar10 = *piVar9;
        piVar10[1] = iVar2;
        piVar10[2] = iVar4;
        piVar10[3] = iVar6;
        iVar2 = piVar9[5];
        iVar4 = piVar9[6];
        iVar6 = piVar9[7];
        piVar10[4] = piVar9[4];
        piVar10[5] = iVar2;
        piVar10[6] = iVar4;
        piVar10[7] = iVar6;
        iVar2 = piVar9[9];
        piVar10[8] = piVar9[8];
        piVar10[9] = iVar2;
        param_1[1] = iVar12 + 1;
      }
    }
    param_1[1] = iVar11;
    if ((param_1 + 4 != __ptr) && ((int *)param_1[2] != __ptr)) {
      free(__ptr);
    }
    while (param_1[1] < iVar11) {
      param_1[1] = param_1[1] + 1;
    }
  }
  iVar11 = param_1[1];
  param_1[1] = iVar11 + 1;
  puVar8 = (undefined4 *)(iVar11 * 0x28 + param_1[2]);
  uVar3 = param_2[1];
  uVar5 = param_2[2];
  uVar7 = param_2[3];
  *puVar8 = *param_2;
  puVar8[1] = uVar3;
  puVar8[2] = uVar5;
  puVar8[3] = uVar7;
  uVar3 = param_2[5];
  uVar5 = param_2[6];
  uVar7 = param_2[7];
  puVar8[4] = param_2[4];
  puVar8[5] = uVar3;
  puVar8[6] = uVar5;
  puVar8[7] = uVar7;
  uVar3 = param_2[9];
  puVar8[8] = param_2[8];
  puVar8[9] = uVar3;
  return;
}
