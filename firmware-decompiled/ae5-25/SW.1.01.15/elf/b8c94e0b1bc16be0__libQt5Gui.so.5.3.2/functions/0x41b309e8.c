// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b309e8
// 地址：0x41b309e8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b309e8(int *param_1,int param_2)

{
  int iVar1;
  int *piVar3;
  int *piVar2;
  int *piVar4;
  int iVar5;
  int iVar6;

  param_1 = (int *)*param_1;
  iVar5 = param_1[param_2 * 0xf + 2];
  iVar1 = param_1[param_2 * 0xf];
  if (iVar5 != 0) {
    iVar6 = param_1[iVar5 * 0xf + 1];
    param_1[param_2 * 0xf + 2] = iVar6;
    if (iVar6 != 0) {
      param_1[iVar6 * 0xf] = param_2;
    }
    param_1[iVar5 * 0xf + 1] = param_2;
    param_1[iVar5 * 0xf] = iVar1;
  }
  if (iVar1 == 0) {
    *param_1 = iVar5;
  }
  else if (param_1[iVar1 * 0xf + 1] == param_2) {
    param_1[iVar1 * 0xf + 1] = iVar5;
  }
  else {
    param_1[iVar1 * 0xf + 2] = iVar5;
  }
  param_1[param_2 * 0xf] = iVar5;
  piVar2 = param_1 + param_2 * 0xf + 4;
  piVar4 = param_1 + iVar5 * 0xf + 4;
  do {
    piVar3 = piVar2 + 1;
    *piVar4 = piVar2[3] + *piVar4 + *piVar2;
    piVar2 = piVar3;
    piVar4 = piVar4 + 1;
  } while (param_1 + param_2 * 0xf + 7 != piVar3);
  return;
}
