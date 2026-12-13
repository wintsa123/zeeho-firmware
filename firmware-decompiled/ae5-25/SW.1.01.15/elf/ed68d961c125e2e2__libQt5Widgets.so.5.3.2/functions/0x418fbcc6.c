// 功能：功能未能确认；可见对 count、removeTab 的调用。
// 名称：clear
// 地址：0x418fbcc6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::clear() */

void __thiscall QTabWidget::clear(QTabWidget *this)

{
  int iVar1;

  while (iVar1 = count(), iVar1 != 0) {
    removeTab(this,0);
  }
  return;
}
