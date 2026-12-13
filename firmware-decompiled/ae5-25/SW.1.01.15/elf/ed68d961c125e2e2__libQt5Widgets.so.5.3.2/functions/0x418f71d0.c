// 功能：功能未能确认；可见对 QWidget::style、QApplication::globalStrut 的调用。
// 名称：FUN_418f71d0
// 地址：0x418f71d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418f71d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  QWidget *this;
  int local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;

  this = *(QWidget **)(param_1 + 4);
  local_18 = param_1;
  uStack_14 = param_2;
  uStack_10 = param_3;
  piVar1 = (int *)QWidget::style(this);
  iVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,0x33,0,this);
  QApplication::globalStrut((QApplication *)&local_18);
  if (local_18 < iVar2) {
    local_18 = iVar2;
  }
  return local_18 << 1;
}
