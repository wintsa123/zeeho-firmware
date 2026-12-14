// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_41b274d2
// 地址：0x41b274d2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b274d2(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)(*param_1 + param_2 * 0x20);
  iVar1 = piVar2[param_3 + 4];
  while (iVar3 = *piVar2, iVar3 != 0) {
    piVar2 = (int *)(*param_1 + iVar3 * 0x20);
    if (piVar2[2] == param_2) {
      iVar1 = iVar1 + piVar2[param_3 + 4] + piVar2[param_3 + 5];
    }
    param_2 = iVar3;
  }
  return iVar1;
}
