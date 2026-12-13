// 功能：功能未能确认；可见对 QWidgetPrivate::maybeBackingStore 的调用。
// 名称：backingStore
// 地址：0x41881b86
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::backingStore() const */

int __thiscall QWidget::backingStore(QWidget *this)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(*(QWidgetPrivate **)(this + 4) + 0x40);
  if ((((iVar2 == 0) || (iVar2 = *(int *)(iVar2 + 4), iVar2 == 0)) ||
      (iVar2 = *(int *)(iVar2 + 0xc), iVar2 == 0)) &&
     (iVar1 = QWidgetPrivate::maybeBackingStore(*(QWidgetPrivate **)(this + 4)), iVar2 = 0,
     iVar1 != 0)) {
    iVar2 = *(int *)(iVar1 + 0x20);
  }
  return iVar2;
}
