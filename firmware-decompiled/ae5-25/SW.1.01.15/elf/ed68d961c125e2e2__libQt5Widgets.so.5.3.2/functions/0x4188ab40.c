// 功能：功能未能确认；可见对 QWidget::window 的调用。
// 名称：maybeBackingStore
// 地址：0x4188ab40
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::maybeBackingStore() const */

undefined4 __thiscall QWidgetPrivate::maybeBackingStore(QWidgetPrivate *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = QWidget::window(*(QWidget **)(this + 4));
  iVar1 = *(int *)(*(int *)(iVar1 + 4) + 0x40);
  uVar2 = 0;
  if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 4), uVar2 = 0, iVar1 != 0)) {
    uVar2 = *(undefined4 *)(iVar1 + 4);
  }
  return uVar2;
}
