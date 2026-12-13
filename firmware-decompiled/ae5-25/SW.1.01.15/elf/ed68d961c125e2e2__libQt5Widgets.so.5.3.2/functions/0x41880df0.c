// 功能：QWidget：判断是否为 AncestorOf。
// 名称：isAncestorOf
// 地址：0x41880df0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::isAncestorOf(QWidget const*) const */

undefined4 __thiscall QWidget::isAncestorOf(QWidget *this,QWidget *param_1)

{
  while( true ) {
    if (param_1 == (QWidget *)0x0) {
      return 0;
    }
    if (param_1 == this) break;
    if (*(int *)(*(int *)(param_1 + 0x14) + 8) << 0x1f < 0) {
      return 0;
    }
    param_1 = *(QWidget **)(*(int *)(param_1 + 4) + 8);
  }
  return 1;
}
