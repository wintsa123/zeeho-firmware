// 功能：QTabWidget：设置 TabBar。
// 名称：setTabBar
// 地址：0x418fb8d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::setTabBar(QTabBar*) */

void QTabWidget::setTabBar(QTabBar *param_1)

{
  byte bVar1;
  int iVar2;
  QWidget *in_r1;
  int iVar3;
  Connection aCStack_1c [4];

  iVar3 = *(int *)(param_1 + 4);
  if (param_1 != *(QTabBar **)(*(int *)(in_r1 + 4) + 8)) {
    QWidget::setParent(in_r1,(QWidget *)param_1);
    QWidget::show(in_r1);
  }
  if (*(int **)(iVar3 + 0x100) != (int *)0x0) {
    (**(code **)(**(int **)(iVar3 + 0x100) + 0x10))();
  }
  *(QWidget **)(iVar3 + 0x100) = in_r1;
  QWidget::setFocusProxy((QWidget *)param_1,in_r1);
  QObject::connect(aCStack_1c,*(undefined4 *)(iVar3 + 0x100),"2currentChanged(int)",param_1,
                   "1_q_showTab(int)",0);
  QMetaObject::Connection::~Connection(aCStack_1c);
  QObject::connect(aCStack_1c,*(undefined4 *)(iVar3 + 0x100),"2tabMoved(int,int)",param_1,
                   "1_q_tabMoved(int,int)",0);
  QMetaObject::Connection::~Connection(aCStack_1c);
  QObject::connect(aCStack_1c,*(undefined4 *)(iVar3 + 0x100),"2tabBarClicked(int)",param_1,
                   "2tabBarClicked(int)",0);
  QMetaObject::Connection::~Connection(aCStack_1c);
  QObject::connect(aCStack_1c,*(undefined4 *)(iVar3 + 0x100),"2tabBarDoubleClicked(int)",param_1,
                   "2tabBarDoubleClicked(int)",0);
  QMetaObject::Connection::~Connection(aCStack_1c);
  iVar2 = QTabBar::tabsClosable(*(QTabBar **)(iVar3 + 0x100));
  if (iVar2 != 0) {
    QObject::connect(aCStack_1c,*(undefined4 *)(iVar3 + 0x100),"2tabCloseRequested(int)",param_1,
                     "2tabCloseRequested(int)",0);
    QMetaObject::Connection::~Connection(aCStack_1c);
  }
  bVar1 = documentMode();
  QTabBar::setExpanding((QTabBar *)in_r1,(bool)(bVar1 ^ 1));
  setUpLayout((QTabWidget *)param_1,false);
  return;
}
