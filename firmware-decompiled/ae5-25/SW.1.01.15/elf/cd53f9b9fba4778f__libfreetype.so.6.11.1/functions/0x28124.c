// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x210、0x3fffffff。
// 名称：FUN_00028124
// 地址：0x28124
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00028124(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;

  piVar4 = *(int **)(param_1 + 0x210);
  if (piVar4 == (int *)0x0) {
    return 6;
  }
  iVar3 = *piVar4;
  iVar7 = piVar4[1];
  *param_2 = iVar7;
  param_2[1] = iVar3;
  if (iVar7 != 0) {
    piVar1 = piVar4 + 2;
    piVar5 = piVar4;
    do {
      piVar6 = (int *)piVar5[0x17];
      piVar2 = piVar1 + 1;
      iVar3 = *piVar6;
      param_2[2] = *piVar1;
      param_2[3] = iVar3;
      param_2[4] = piVar6[*(byte *)(piVar5 + 0x16) + 0x3fffffff];
      piVar1 = piVar2;
      param_2 = param_2 + 3;
      piVar5 = piVar5 + 3;
    } while (piVar4 + 2 + iVar7 != piVar2);
  }
  return 0;
}
