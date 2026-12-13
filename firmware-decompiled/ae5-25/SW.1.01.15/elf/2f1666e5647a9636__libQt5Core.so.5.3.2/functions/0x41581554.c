// 功能：调用 QAbstractProxyModel::sourceModelChanged 处理状态变化。
// 名称：FUN_41581554
// 地址：0x41581554
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41581554(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iStack_14;

  if (param_2 == 0) {
    if (param_3 == 1) {
      iVar3 = *(int *)(param_1 + 4);
      iStack_14 = param_2;
      (**(code **)(**(int **)(iVar3 + 0x58) + 0xac))(&iStack_14);
      iVar2 = *(int *)(iVar3 + 0x54);
      *(int *)(iVar3 + 0x54) = iStack_14;
      iStack_14 = iVar2;
      FUN_4157fd4c(&iStack_14);
      return;
    }
    if (param_3 == 2) {
                    /* WARNING: Could not recover jumptable at 0x41581580. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(int **)(param_1 + 4) + 8))();
      return;
    }
    if (param_3 == 0) {
      QAbstractProxyModel::sourceModelChanged();
      return;
    }
  }
  else if (param_2 == 10) {
    if ((*(code **)param_4[1] == QAbstractProxyModel::sourceModelChanged) &&
       (((undefined4 *)param_4[1])[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
    }
  }
  else if (param_2 == 0xb) {
    param_4 = (undefined4 *)*param_4;
    if (param_3 == 0) {
      uVar1 = FUN_41581a5c();
      *param_4 = uVar1;
    }
    else {
      *param_4 = 0xffffffff;
    }
  }
  return;
}
