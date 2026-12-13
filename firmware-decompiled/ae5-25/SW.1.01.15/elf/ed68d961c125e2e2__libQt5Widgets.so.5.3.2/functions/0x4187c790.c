// 功能：功能未能确认；可见对 QWidget::sizePolicy 的调用。
// 名称：FUN_4187c790
// 地址：0x4187c790
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined1 FUN_4187c790(undefined4 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  QWidget *this;

  iVar2 = (**(code **)(*(int *)*param_1 + 0x34))();
  uVar1 = 0;
  if (iVar2 != 0) {
    this = (QWidget *)(**(code **)(*(int *)*param_1 + 0x34))();
    uVar1 = QWidget::sizePolicy(this);
  }
  return uVar1;
}
