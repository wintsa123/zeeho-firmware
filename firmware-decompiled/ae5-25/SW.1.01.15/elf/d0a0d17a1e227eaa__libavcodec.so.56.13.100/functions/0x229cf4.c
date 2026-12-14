// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00229cf4
// 地址：0x229cf4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00229cf4(int *param_1,undefined2 *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;

  pcVar5 = (char *)(param_4 + -1);
  do {
    while (pcVar5 = pcVar5 + 1, *pcVar5 != '\0') {
      iVar6 = param_1[8];
      iVar1 = param_1[0x18];
      iVar11 = param_1[0x38] + param_1[0x30];
      iVar2 = iVar1 + ((iVar6 * 4 - iVar1) + 4 >> 3);
      iVar4 = param_1[0x38] - param_1[0x30];
      iVar9 = param_1[0x10] + iVar2;
      iVar2 = iVar2 - param_1[0x10];
      iVar6 = iVar6 + ((iVar1 * -4 - iVar6) + 4 >> 3);
      iVar10 = iVar9 + (iVar9 + iVar4 * 2 + 2 >> 2);
      iVar4 = ((iVar9 * 2 - iVar4) + 2 >> 2) - iVar4;
      iVar1 = *param_1 + iVar6;
      iVar6 = *param_1 - iVar6;
      iVar7 = param_1[0x20] + param_1[0x28];
      iVar9 = param_1[0x20] - param_1[0x28];
      iVar3 = iVar2 + (iVar2 + iVar11 * 2 + 2 >> 2);
      iVar8 = iVar1 + iVar7;
      iVar11 = ((iVar2 * 2 - iVar11) + 2 >> 2) - iVar11;
      iVar2 = iVar6 + iVar9;
      iVar1 = iVar1 - iVar7;
      iVar6 = iVar6 - iVar9;
      *param_2 = (short)(iVar8 + iVar10 + 1 >> 1);
      param_2[param_3] = (short)(iVar1 + iVar4 + 1 >> 1);
      param_2[param_3 * 2] = (short)((iVar1 - iVar4) + 1 >> 1);
      param_2[param_3 * 3] = (short)((iVar8 - iVar10) + 1 >> 1);
      param_2[param_3 * 4] = (short)(iVar2 + iVar3 + 1 >> 1);
      param_2[param_3 * 5] = (short)(iVar6 + iVar11 + 1 >> 1);
      param_2[param_3 * 6] = (short)((iVar6 - iVar11) + 1 >> 1);
      param_2[param_3 * 7] = (short)((iVar2 - iVar3) + 1 >> 1);
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
      if ((char *)(param_4 + 7) == pcVar5) {
        return;
      }
    }
    param_2[param_3 * 7] = 0;
    param_2[param_3 * 6] = 0;
    param_2[param_3 * 5] = 0;
    param_2[param_3 * 4] = 0;
    param_2[param_3 * 3] = 0;
    param_2[param_3 * 2] = 0;
    param_2[param_3] = 0;
    *param_2 = 0;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  } while ((char *)(param_4 + 7) != pcVar5);
  return;
}
