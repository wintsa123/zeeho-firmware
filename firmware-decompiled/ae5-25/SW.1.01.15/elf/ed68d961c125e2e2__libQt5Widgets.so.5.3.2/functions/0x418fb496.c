// 功能：功能未能确认；可见对 QIcon::QIcon、insertTab 的调用。
// 名称：insertTab
// 地址：0x418fb496
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::insertTab(int, QWidget*, QString const&) */

undefined4 __thiscall
QTabWidget::insertTab(QTabWidget *this,int param_1,QWidget *param_2,QString *param_3)

{
  undefined4 uVar1;
  QString *pQStack_1c;

  pQStack_1c = param_3;
  QIcon::QIcon((QIcon *)&pQStack_1c);
  uVar1 = insertTab(this,param_1,param_2,(QIcon *)&pQStack_1c,param_3);
  QIcon::~QIcon((QIcon *)&pQStack_1c);
  return uVar1;
}
