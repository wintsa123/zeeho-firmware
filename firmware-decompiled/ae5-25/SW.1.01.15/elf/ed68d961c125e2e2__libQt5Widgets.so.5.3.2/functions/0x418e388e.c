// 功能：功能未能确认；可见对 QWidget::style、QWidget::setAttribute 的调用。
// 名称：FUN_418e388e
// 地址：0x418e388e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e388e(int param_1)

{
  void *pvVar1;
  int *piVar2;
  undefined4 uVar3;
  QWidget *this;

  this = *(QWidget **)(param_1 + 4);
  pvVar1 = operator_new(0x41c);
  FUN_418e5824(pvVar1,this,0);
  *(void **)(param_1 + 0x100) = pvVar1;
  piVar2 = (int *)QWidget::style(this);
  uVar3 = (**(code **)(*piVar2 + 0x70))(piVar2,0x3e,0,this);
  *(undefined4 *)(param_1 + 0x104) = uVar3;
  *(undefined4 *)(param_1 + 0x108) = uVar3;
  QWidget::setAttribute(this,0x4a,1);
  return;
}
