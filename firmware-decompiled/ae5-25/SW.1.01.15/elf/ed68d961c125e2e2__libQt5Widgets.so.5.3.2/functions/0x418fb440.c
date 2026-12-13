// 功能：功能未能确认；可见对 QStackedWidget::insertWidget、QTabBar::insertTab 的调用。
// 名称：insertTab
// 地址：0x418fb440
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::insertTab(int, QWidget*, QIcon const&, QString const&) */

int __thiscall
QTabWidget::insertTab(QTabWidget *this,int param_1,QWidget *param_2,QIcon *param_3,QString *param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  if (param_2 == (QWidget *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = QStackedWidget::insertWidget(*(int *)(iVar2 + 0x104),(QWidget *)param_1);
    QTabBar::insertTab(*(QTabBar **)(iVar2 + 0x100),iVar1,param_3,param_4);
    setUpLayout(this,false);
    (**(code **)(*(int *)this + 200))(this,iVar1);
  }
  return iVar1;
}
