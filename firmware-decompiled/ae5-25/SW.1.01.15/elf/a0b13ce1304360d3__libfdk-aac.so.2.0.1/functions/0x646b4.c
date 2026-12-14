// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000bc544、DAT_000bc734，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000646b4
// 地址：0x646b4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000646b4(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  short sVar1;
  short sVar2;
  short sVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  char *pcVar8;
  int *piVar9;
  int *piVar10;
  char *pcVar11;
  int *piVar12;

  if (0 < param_3) {
    piVar7 = (int *)(param_4 + -4);
    pcVar4 = (char *)(param_1 + -1);
    pcVar11 = pcVar4 + param_3;
    piVar12 = (int *)(param_6 + -4);
    pcVar8 = (char *)(param_2 + -1);
    piVar10 = (int *)(param_5 + -4);
    piVar9 = (int *)(param_7 + -4);
    do {
      pcVar4 = pcVar4 + 1;
      pcVar8 = pcVar8 + 1;
      iVar5 = (int)*pcVar8 + *pcVar4 * 8;
      iVar6 = (int)*pcVar8 + (0x1e - *pcVar4) * 8;
      sVar1 = *(short *)(&DAT_000bc544 + iVar6 * 2);
      sVar2 = *(short *)(&DAT_000bc734 + iVar6 * 2);
      sVar3 = *(short *)(&DAT_000bc544 + iVar5 * 2);
      piVar7 = piVar7 + 1;
      *piVar7 = (int)*(short *)(&DAT_000bc734 + iVar5 * 2) << 0x10;
      piVar12 = piVar12 + 1;
      *piVar12 = (int)sVar2 << 0x10;
      piVar10 = piVar10 + 1;
      *piVar10 = (int)sVar3 << 0x10;
      piVar9 = piVar9 + 1;
      *piVar9 = sVar1 * -0x10000;
    } while (pcVar4 != pcVar11);
  }
  return;
}
