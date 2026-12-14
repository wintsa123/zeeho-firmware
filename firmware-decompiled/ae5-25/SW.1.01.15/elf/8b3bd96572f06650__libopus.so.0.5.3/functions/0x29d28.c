// 功能：实现 thunk_FUN_00029c28：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x400、0x6d2、0x3a8a。
// 名称：thunk_FUN_00029c28
// 地址：0x29d28
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void thunk_FUN_00029c28(int *param_1,undefined2 *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  int iVar12;
  int iVar13;

  if (param_4 < 1) {
    return;
  }
  puVar3 = param_2 + param_4 * 2;
  iVar13 = *param_1;
  iVar12 = param_1[1];
  iVar1 = param_1[2];
  psVar11 = (short *)(param_3 + -2);
  iVar9 = param_1[3];
  iVar8 = param_1[4];
  iVar7 = param_1[5];
  do {
    psVar11 = psVar11 + 1;
    iVar4 = *psVar11 * 0x400;
    iVar6 = (int)((ulonglong)((longlong)(iVar4 - iVar13) * 0x6d2) >> 0x10);
    iVar5 = iVar13 + iVar6;
    iVar13 = iVar4 + iVar6;
    iVar6 = (int)((ulonglong)((longlong)(iVar5 - iVar12) * 0x3a8a) >> 0x10);
    iVar10 = iVar12 + iVar6;
    iVar12 = iVar5 + iVar6;
    iVar6 = iVar10 - iVar1;
    iVar5 = (int)((uint6)((int6)iVar6 * -0x6755 + (int6)iVar6 * 0x10000) >> 0x10);
    iVar6 = iVar5 + iVar1;
    iVar1 = iVar10 + iVar5;
    iVar5 = (iVar6 >> 9) + 1;
    iVar6 = iVar5 >> 1;
    if (iVar5 < 0x10000) {
      if (iVar6 < -0x8000) {
        uVar2 = 0x8000;
      }
      else {
        uVar2 = (undefined2)iVar6;
      }
    }
    else {
      uVar2 = 0x7fff;
    }
    *param_2 = uVar2;
    iVar6 = (int)((ulonglong)((longlong)(iVar4 - iVar9) * 0x1ac6) >> 0x10);
    iVar5 = iVar6 + iVar9;
    iVar9 = iVar4 + iVar6;
    iVar6 = (int)((ulonglong)((longlong)(iVar5 - iVar8) * 0x64a9) >> 0x10);
    iVar4 = iVar6 + iVar8;
    iVar8 = iVar6 + iVar5;
    iVar6 = iVar4 - iVar7;
    iVar6 = (int)((uint6)((int6)iVar6 * -0x270a + (int6)iVar6 * 0x10000) >> 0x10);
    iVar5 = iVar6 + iVar7;
    iVar7 = iVar6 + iVar4;
    iVar5 = (iVar5 >> 9) + 1;
    iVar6 = iVar5 >> 1;
    if (iVar5 < 0x10000) {
      if (iVar6 < -0x8000) {
        uVar2 = 0x8000;
      }
      else {
        uVar2 = (undefined2)iVar6;
      }
    }
    else {
      uVar2 = 0x7fff;
    }
    param_2[1] = uVar2;
    param_2 = param_2 + 2;
  } while (param_2 != puVar3);
  *param_1 = iVar13;
  param_1[1] = iVar12;
  param_1[2] = iVar1;
  param_1[3] = iVar9;
  param_1[4] = iVar8;
  param_1[5] = iVar7;
  return;
}
