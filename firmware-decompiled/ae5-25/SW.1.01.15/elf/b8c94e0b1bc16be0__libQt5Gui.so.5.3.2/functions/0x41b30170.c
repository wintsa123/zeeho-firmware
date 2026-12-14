// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_41b30170
// 地址：0x41b30170
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b30170(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  piVar4 = (int *)*param_1;
  iVar1 = *piVar4;
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = 0;
    for (iVar3 = piVar4[iVar1 * 8 + 2]; iVar3 != 0; iVar3 = piVar4[iVar3 * 8 + 2]) {
      iVar2 = iVar2 + piVar4[iVar3 * 8 + param_2 + 4] + piVar4[iVar3 * 8 + param_2 + 5];
    }
    iVar2 = piVar4[iVar1 * 8 + param_2 + 5] + piVar4[iVar1 * 8 + param_2 + 4] + iVar2;
  }
  return iVar2;
}
