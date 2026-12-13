// 功能：功能未能确认；可见对 QWidget::layoutDirection 的调用。
// 名称：FUN_41929666
// 地址：0x41929666
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41929666(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(param_2 + 4);
  iVar1 = QWidget::layoutDirection();
  if (iVar1 == 1) {
    iVar1 = (**(code **)(*piVar3 + 0x148))();
    iVar1 = -iVar1;
  }
  else {
    iVar1 = (**(code **)(*piVar3 + 0x148))(piVar3);
  }
  iVar2 = (**(code **)(*piVar3 + 0x14c))(piVar3);
  *param_1 = iVar1;
  param_1[1] = iVar2;
  return param_1;
}
