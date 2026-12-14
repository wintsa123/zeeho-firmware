// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1cc。
// 名称：FUN_000399a4
// 地址：0x399a4
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_000399a4(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  int *piVar1;
  char cVar2;
  byte *pbVar3;
  byte *pbVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;

  iVar9 = *(int *)(param_1 + 0x70);
  iVar8 = *(int *)(param_1 + 0x78);
  iVar11 = *(int *)(*(int *)(param_1 + 0x1cc) + 0x18);
  if ((0 < param_4) && (iVar9 != 0)) {
    puVar14 = (undefined4 *)(param_3 + -4);
    puVar12 = param_2;
    do {
      puVar14 = puVar14 + 1;
      pcVar5 = (char *)*puVar14;
      puVar13 = puVar12 + 1;
      pbVar3 = (byte *)*puVar12;
      pcVar6 = pcVar5;
      do {
        if (iVar8 < 1) {
          cVar2 = '\0';
        }
        else {
          piVar1 = (int *)(iVar11 + -4);
          pbVar10 = pbVar3 + iVar8;
          cVar2 = '\0';
          pbVar4 = pbVar3;
          do {
            pbVar3 = pbVar4 + 1;
            piVar1 = piVar1 + 1;
            cVar2 = cVar2 + *(char *)(*piVar1 + (uint)*pbVar4);
            pbVar4 = pbVar3;
          } while (pbVar3 != pbVar10);
        }
        pcVar7 = pcVar6 + 1;
        *pcVar6 = cVar2;
        pcVar6 = pcVar7;
      } while (pcVar7 != pcVar5 + iVar9);
      puVar12 = puVar13;
    } while (param_2 + param_4 != puVar13);
  }
  return;
}
