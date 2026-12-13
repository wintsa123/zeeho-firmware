// 功能：QTabWidget：设置 CornerWidget。
// 名称：setCornerWidget
// 地址：0x418fb50a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::setCornerWidget(QWidget*, Qt::Corner) */

void __thiscall QTabWidget::setCornerWidget(QTabWidget *this,QWidget *param_1,int param_3)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if ((param_1 != (QWidget *)0x0) && (this != *(QTabWidget **)(*(int *)(param_1 + 4) + 8))) {
    QWidget::setParent(param_1,(QWidget *)this);
  }
  if (param_3 << 0x1f < 0) {
    if (*(QWidget **)(iVar1 + 300) != (QWidget *)0x0) {
      QWidget::hide(*(QWidget **)(iVar1 + 300));
    }
    *(QWidget **)(iVar1 + 300) = param_1;
  }
  else {
    if (*(QWidget **)(iVar1 + 0x128) != (QWidget *)0x0) {
      QWidget::hide(*(QWidget **)(iVar1 + 0x128));
    }
    *(QWidget **)(iVar1 + 0x128) = param_1;
  }
  setUpLayout(this,false);
  return;
}
