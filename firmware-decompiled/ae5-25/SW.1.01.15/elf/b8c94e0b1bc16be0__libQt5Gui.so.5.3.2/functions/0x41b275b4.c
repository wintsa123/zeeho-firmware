// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_41b275b4
// 地址：0x41b275b4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b275b4(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)(param_2 * 0x3c + *param_1);
  iVar1 = piVar2[param_3 + 4];
  while (iVar3 = *piVar2, iVar3 != 0) {
    piVar2 = (int *)(iVar3 * 0x3c + *param_1);
    if (piVar2[2] == param_2) {
      iVar1 = iVar1 + piVar2[param_3 + 4] + piVar2[param_3 + 7];
    }
    param_2 = iVar3;
  }
  return iVar1;
}
