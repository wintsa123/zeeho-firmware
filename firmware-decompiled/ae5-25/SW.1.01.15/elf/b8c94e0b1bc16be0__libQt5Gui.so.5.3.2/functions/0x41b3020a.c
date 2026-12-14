// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_41b3020a
// 地址：0x41b3020a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b3020a(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)*param_1;
  if (param_2 == 0) {
    iVar2 = *piVar3;
    while ((iVar2 != 0 && (piVar3[iVar2 * 8 + 2] != 0))) {
      iVar2 = piVar3[iVar2 * 8 + 2];
    }
  }
  else {
    iVar1 = piVar3[param_2 * 8 + 1];
    if (piVar3[param_2 * 8 + 1] == 0) {
      iVar1 = piVar3[param_2 * 8];
      while ((iVar2 = iVar1, piVar3[param_2 * 8] != 0 && (param_2 == piVar3[iVar2 * 8 + 1]))) {
        iVar1 = piVar3[iVar2 * 8];
        param_2 = iVar2;
      }
    }
    else {
      do {
        iVar2 = iVar1;
        iVar1 = piVar3[iVar2 * 8 + 2];
      } while (piVar3[iVar2 * 8 + 2] != 0);
    }
  }
  return iVar2;
}
