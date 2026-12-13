// 功能：构造 QStackedWidget 对象。
// 名称：QStackedWidget
// 地址：0x418f62c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStackedWidget::QStackedWidget(QWidget*) */

QStackedWidget * __thiscall QStackedWidget::QStackedWidget(QStackedWidget *this,QWidget *param_1)

{
  undefined4 *puVar1;
  QStackedLayout *this_00;
  int iVar2;
  QStackedWidget *pQVar3;
  QWidget *pQVar4;
  Connection aCStack_1c [4];

  pQVar3 = this;
  pQVar4 = param_1;
  puVar1 = operator_new(300);
  FUN_418dd640();
  puVar1[0x49] = 0;
  *puVar1 = &PTR_FUN_418f6470_1_41a2b224;
  QFrame::QFrame((QFrame *)this,puVar1,param_1,0,pQVar3,pQVar4);
  iVar2 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41a32724;
  *(undefined ***)(this + 8) = &PTR__QStackedWidget_41a327f4;
  this_00 = operator_new(0x10);
  QStackedLayout::QStackedLayout(this_00,(QWidget *)this);
  *(QStackedLayout **)(iVar2 + 0x124) = this_00;
  QObject::connect(aCStack_1c,this_00,"2widgetRemoved(int)",this,"2widgetRemoved(int)",0);
  QMetaObject::Connection::~Connection(aCStack_1c);
  QObject::connect(aCStack_1c,*(undefined4 *)(iVar2 + 0x124),"2currentChanged(int)",this,
                   "2currentChanged(int)",0);
  QMetaObject::Connection::~Connection(aCStack_1c);
  return this;
}
