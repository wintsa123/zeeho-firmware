// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1cc。
// 名称：FUN_00039a0c
// 地址：0x39a0c
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00039a0c(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  int *piVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar11;
  undefined4 *puVar10;

  iVar9 = *(int *)(param_1 + 0x70);
  piVar1 = *(int **)(*(int *)(param_1 + 0x1cc) + 0x18);
  iVar6 = *piVar1;
  iVar7 = piVar1[1];
  iVar8 = piVar1[2];
  if ((0 < param_4) && (iVar9 != 0)) {
    piVar1 = (int *)(param_3 + -4);
    puVar10 = param_2;
    do {
      puVar11 = puVar10 + 1;
      piVar1 = piVar1 + 1;
      pcVar2 = (char *)*piVar1;
      pcVar3 = pcVar2;
      pbVar5 = (byte *)*puVar10;
      do {
        pcVar4 = pcVar3 + 1;
        *pcVar3 = *(char *)(iVar8 + (uint)pbVar5[2]) +
                  *(char *)(iVar7 + (uint)pbVar5[1]) + *(char *)(iVar6 + (uint)*pbVar5);
        pcVar3 = pcVar4;
        pbVar5 = pbVar5 + 3;
      } while (pcVar4 != pcVar2 + iVar9);
      puVar10 = puVar11;
    } while (param_2 + param_4 != puVar11);
  }
  return;
}
