// 功能：功能未能确认；可见对 QWidget::style 的调用。
// 名称：FUN_418ce164
// 地址：0x418ce164
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_418ce164(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  QWidget *this;

  this = *(QWidget **)(param_1 + 4);
  piVar2 = (int *)QWidget::style(this);
  iVar3 = (**(code **)(*piVar2 + 4))(piVar2,"QWindowsVistaStyle");
  bVar1 = false;
  if (iVar3 != 0) {
    piVar2 = (int *)QWidget::style(this);
    iVar3 = (**(code **)(*piVar2 + 0x70))(piVar2,3,0);
    bVar1 = iVar3 == 0;
  }
  return bVar1;
}
