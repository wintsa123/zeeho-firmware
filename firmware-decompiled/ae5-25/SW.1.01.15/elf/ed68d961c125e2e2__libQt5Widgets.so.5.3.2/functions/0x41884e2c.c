// 功能：QWidget：设置 AcceptDrops。
// 名称：setAcceptDrops
// 地址：0x41884e2c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setAcceptDrops(bool) */

void __thiscall QWidget::setAcceptDrops(QWidget *this,bool param_1)

{
  setAttribute(this,0x4e,param_1);
  return;
}
