// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1cc。
// 名称：FUN_00039a6c
// 地址：0x39a6c
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00039a6c(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint local_40;
  undefined4 *local_3c;
  undefined4 *local_34;

  iVar8 = *(int *)(param_1 + 0x1cc);
  iVar1 = *(int *)(param_1 + 0x70);
  piVar2 = *(int **)(iVar8 + 0x18);
  iVar9 = *piVar2;
  iVar10 = piVar2[1];
  iVar3 = piVar2[2];
  if (0 < param_4) {
    local_40 = *(uint *)(iVar8 + 0x30);
    local_34 = (undefined4 *)(param_3 + -4);
    local_3c = param_2;
    do {
      puVar5 = local_3c + 1;
      local_34 = local_34 + 1;
      pcVar11 = (char *)*local_34;
      iVar16 = *(int *)(iVar8 + 0x34);
      iVar14 = *(int *)(iVar8 + 0x38);
      iVar15 = *(int *)(iVar8 + 0x3c);
      if (iVar1 != 0) {
        uVar6 = 0;
        pcVar12 = pcVar11;
        pbVar7 = (byte *)*local_3c;
        do {
          iVar4 = local_40 * 0x40 + uVar6 * 4;
          uVar6 = uVar6 + 1 & 0xf;
          pcVar13 = pcVar12 + 1;
          *pcVar12 = *(char *)((uint)*pbVar7 + iVar9 + *(int *)(iVar16 + iVar4)) +
                     *(char *)((uint)pbVar7[1] + iVar10 + *(int *)(iVar14 + iVar4)) +
                     *(char *)((uint)pbVar7[2] + iVar3 + *(int *)(iVar15 + iVar4));
          pcVar12 = pcVar13;
          pbVar7 = pbVar7 + 3;
        } while (pcVar13 != pcVar11 + iVar1);
      }
      local_40 = local_40 + 1 & 0xf;
      *(uint *)(iVar8 + 0x30) = local_40;
      local_3c = puVar5;
    } while (param_2 + param_4 != puVar5);
  }
  return;
}
