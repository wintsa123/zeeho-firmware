// 功能：功能未能确认；可见函数指针操作。
// 名称：parentObject
// 地址：0x41922e28
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleWidget::parentObject() const */

int __thiscall QAccessibleWidget::parentObject(QAccessibleWidget *this)

{
  int iVar1;

  iVar1 = (**(code **)(*(int *)this + 0xc))();
  iVar1 = *(int *)(*(int *)(iVar1 + 4) + 8);
  if (iVar1 == 0) {
    iVar1 = QCoreApplication::self;
  }
  return iVar1;
}
