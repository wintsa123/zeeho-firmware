// 功能：QTabWidget：设置 TabsClosable。
// 名称：setTabsClosable
// 地址：0x418fb3d8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::setTabsClosable(bool) */

void __thiscall QTabWidget::setTabsClosable(QTabWidget *this,bool param_1)

{
  uint uVar1;
  QTabBar *this_00;
  undefined4 uVar2;
  QObject *pQVar3;
  Connection aCStack_14 [8];

  uVar1 = tabsClosable(this);
  if (uVar1 != param_1) {
    this_00 = (QTabBar *)tabBar(this);
    QTabBar::setTabsClosable(this_00,param_1);
    if (param_1 == 0) {
      pQVar3 = (QObject *)tabBar(this);
      QObject::disconnect(pQVar3,"2tabCloseRequested(int)",(QObject *)this,"2tabCloseRequested(int)"
                         );
    }
    else {
      uVar2 = tabBar(this);
      QObject::connect(aCStack_14,uVar2,"2tabCloseRequested(int)",this,"2tabCloseRequested(int)",0);
      QMetaObject::Connection::~Connection(aCStack_14);
    }
    setUpLayout(this,false);
  }
  return;
}
