// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7fffffff。
// 名称：FUN_41babe5c
// 地址：0x41babe5c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41babe5c(int *param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  iVar4 = 0x7fffffff;
  iVar5 = 0;
  iVar1 = -0x7fffffff;
  piVar3 = (int *)(param_4 + 8);
  do {
    iVar5 = iVar5 + 1;
    iVar2 = *(int *)(*(int *)(*param_2 + 8) + *piVar3 * 8) * *param_3 +
            *(int *)(*(int *)(*param_2 + 8) + *piVar3 * 8 + 4) * param_3[1];
    if (iVar2 <= iVar4) {
      iVar4 = iVar2;
    }
    if (iVar1 < iVar2) {
      iVar1 = iVar2;
    }
    piVar3 = piVar3 + 1;
  } while (iVar5 <= (int)(uint)*(byte *)(param_4 + 0x28));
  *param_1 = iVar4;
  param_1[1] = iVar1;
  return;
}
