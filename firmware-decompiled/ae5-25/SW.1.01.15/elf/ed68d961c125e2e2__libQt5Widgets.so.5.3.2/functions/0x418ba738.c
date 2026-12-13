// 功能：功能未能确认；可见对 QWidget::window 的调用。
// 名称：FUN_418ba738
// 地址：0x418ba738
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418ba738(int param_1,QWidget *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar1 = QWidget::window(param_2);
  iVar2 = *(int *)(param_1 + 0x8c);
  piVar3 = (int *)(iVar2 + 0x10 + *(int *)(iVar2 + 0xc) * 4);
  do {
    if ((int *)(iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4) == piVar3) {
      return 0;
    }
    piVar3 = piVar3 + -1;
  } while (iVar1 != *piVar3);
  return 1;
}
