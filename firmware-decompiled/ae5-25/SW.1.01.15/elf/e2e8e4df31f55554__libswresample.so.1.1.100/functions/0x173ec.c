// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x20000000、0x7fffffff。
// 名称：FUN_000173ec
// 地址：0x173ec
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void FUN_000173ec(int param_1,uint *param_2,int param_3,int param_4,int param_5)

{
  longlong lVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  int *piVar7;
  int *piVar6;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;

  iVar2 = (int)*(uint *)(param_1 + 0x20) >> (*(uint *)(param_1 + 0x30) & 0xff);
  iVar5 = *(int *)(param_1 + 0x24);
  uVar10 = *(uint *)(param_1 + 0x20) & *(uint *)(param_1 + 0x34);
  if (0 < param_4) {
    iVar8 = *(int *)(param_1 + 4);
    puVar3 = param_2;
    do {
      if (*(int *)(param_1 + 8) < 1) {
        uVar12 = 0;
      }
      else {
        lVar1 = 0;
        piVar6 = (int *)(param_3 + iVar2 * 4);
        piVar11 = (int *)(iVar8 + *(int *)(param_1 + 0xc) * uVar10 * 4);
        do {
          piVar7 = piVar6 + 1;
          lVar1 = (longlong)*piVar11 * (longlong)*piVar6 + lVar1;
          piVar6 = piVar7;
          piVar11 = piVar11 + 1;
        } while ((int *)(param_3 + (*(int *)(param_1 + 8) + iVar2) * 4) != piVar7);
        iVar9 = (int)((ulonglong)(lVar1 + 0x20000000) >> 0x20);
        uVar12 = (uint)(lVar1 + 0x20000000) >> 0x1e | iVar9 * 4;
        iVar13 = (iVar9 >> 0x1e) + (uint)(0x7fffffff < uVar12);
        if (iVar13 != 0) {
          uVar12 = 0x7fffffff;
        }
        if (iVar13 != 0) {
          uVar12 = uVar12 ^ iVar9 >> 0x1f;
        }
      }
      puVar4 = puVar3 + 1;
      *puVar3 = uVar12;
      iVar5 = iVar5 + *(int *)(param_1 + 0x1c);
      uVar10 = uVar10 + *(int *)(param_1 + 0x18);
      if (iVar5 < *(int *)(param_1 + 0x28)) {
        uVar12 = *(uint *)(param_1 + 0x30);
      }
      else {
        uVar10 = uVar10 + 1;
        iVar5 = iVar5 - *(int *)(param_1 + 0x28);
        uVar12 = *(uint *)(param_1 + 0x30);
      }
      iVar2 = iVar2 + ((int)uVar10 >> (uVar12 & 0xff));
      uVar10 = uVar10 & *(uint *)(param_1 + 0x34);
      puVar3 = puVar4;
    } while (param_2 + param_4 != puVar4);
  }
  if (param_5 != 0) {
    *(uint *)(param_1 + 0x20) = uVar10;
    *(int *)(param_1 + 0x24) = iVar5;
  }
  return;
}
