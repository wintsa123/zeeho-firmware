// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理。
// 名称：FUN_41b30530
// 地址：0x41b30530
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b30530(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  piVar3 = (int *)*param_1;
  iVar2 = piVar3[param_2 * 8 + 1];
  iVar1 = piVar3[param_2 * 8];
  if (iVar2 != 0) {
    iVar4 = piVar3[iVar2 * 8 + 2];
    piVar3[param_2 * 8 + 1] = iVar4;
    if (iVar4 != 0) {
      piVar3[iVar4 * 8] = param_2;
    }
    piVar3[iVar2 * 8 + 2] = param_2;
    piVar3[iVar2 * 8] = iVar1;
  }
  if (iVar1 == 0) {
    *piVar3 = iVar2;
  }
  else if (piVar3[iVar1 * 8 + 2] == param_2) {
    piVar3[iVar1 * 8 + 2] = iVar2;
  }
  else {
    piVar3[iVar1 * 8 + 1] = iVar2;
  }
  piVar3[param_2 * 8] = iVar2;
  piVar3[param_2 * 8 + 4] =
       piVar3[param_2 * 8 + 4] - (piVar3[iVar2 * 8 + 5] + piVar3[iVar2 * 8 + 4]);
  return;
}
