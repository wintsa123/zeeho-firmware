// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b2d66a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b2ff9e
// 地址：0x41b2ff9e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2ff9e(int *param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = *param_1;
  piVar1 = (int *)(param_2 * 0x3c + iVar5);
  iVar2 = piVar1[param_4 + 7];
  piVar1[param_4 + 7] = param_3;
  iVar4 = param_2;
  while (iVar3 = *piVar1, iVar3 != 0) {
    piVar1 = (int *)(iVar3 * 0x3c + iVar5);
    if (piVar1[1] == iVar4) {
      piVar1[param_4 + 4] = piVar1[param_4 + 4] + (param_3 - iVar2);
    }
    iVar4 = iVar3;
  }
  if ((param_2 == 0) || (param_4 != 0)) {
    return;
  }
  FUN_41b2d66a();
  return;
}
