// 功能：功能未能确认；可见对 QWidget::sizePolicy 的调用。
// 名称：FUN_4187c7ae
// 地址：0x4187c7ae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4187c7ae(undefined4 *param_1)

{
  int iVar1;
  QWidget *this;
  uint uVar2;

  iVar1 = (**(code **)(*(int *)*param_1 + 0x34))();
  uVar2 = 0;
  if (iVar1 != 0) {
    this = (QWidget *)(**(code **)(*(int *)*param_1 + 0x34))();
    uVar2 = QWidget::sizePolicy(this);
    uVar2 = (uVar2 & 0xffff) >> 8;
  }
  return uVar2;
}
