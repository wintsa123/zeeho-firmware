// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、QToolButton::QToolButton、QAbstractButton::setAutoRepeat、QObject::connect、QMetaObject::Connection::~Connection，使用字符串 "2clicked()"，读写参数对象字段。
// 名称：FUN_418f71fc
// 地址：0x418f71fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418f71fc(int param_1)

{
  QToolButton *pQVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  QWidget *this;
  QWidget *pQVar5;
  undefined4 local_2c [2];

  this = *(QWidget **)(param_1 + 4);
  pQVar1 = operator_new(0x18);
  QToolButton::QToolButton(pQVar1,this);
  *(QToolButton **)(param_1 + 0x11c) = pQVar1;
  QAbstractButton::setAutoRepeat((QAbstractButton *)pQVar1,true);
  QObject::connect((Connection *)local_2c,*(undefined4 *)(param_1 + 0x11c),"2clicked()",this,
                   "1_q_scrollTabs()",0);
  QMetaObject::Connection::~Connection((Connection *)local_2c);
  QWidget::hide(*(QWidget **)(param_1 + 0x11c));
  pQVar1 = operator_new(0x18);
  QToolButton::QToolButton(pQVar1,this);
  *(QToolButton **)(param_1 + 0x118) = pQVar1;
  QAbstractButton::setAutoRepeat((QAbstractButton *)pQVar1,true);
  QObject::connect((Connection *)local_2c,*(undefined4 *)(param_1 + 0x118),"2clicked()",this,
                   "1_q_scrollTabs()",0);
  QMetaObject::Connection::~Connection((Connection *)local_2c);
  QWidget::hide(*(QWidget **)(param_1 + 0x118));
  QWidget::setFocusPolicy(this,1);
  pQVar5 = *(QWidget **)(param_1 + 0x11c);
  QMetaObject::tr((char *)local_2c,(char *)&QTabBar::staticMetaObject,0x419a928e);
  QWidget::setAccessibleName(pQVar5,(QString *)local_2c);
  FUN_4186e0ca((Connection *)local_2c);
  pQVar5 = *(QWidget **)(param_1 + 0x118);
  QMetaObject::tr((char *)local_2c,(char *)&QTabBar::staticMetaObject,0x419a929a);
  QWidget::setAccessibleName(pQVar5,(QString *)local_2c);
  FUN_4186e0ca((Connection *)local_2c);
  local_2c[0] = 0x50000;
  QSizePolicy::setControlType((QSizePolicy *)local_2c,1);
  QWidget::setSizePolicy(this,local_2c[0]);
  piVar2 = (int *)QWidget::style(this);
  uVar3 = (**(code **)(*piVar2 + 0x78))(piVar2,0x43,0,this,0);
  *(undefined4 *)(param_1 + 0x138) = uVar3;
  piVar2 = (int *)QWidget::style(this);
  iVar4 = (**(code **)(*piVar2 + 0x78))(piVar2,0x26,0,this,0);
  *(bool *)(param_1 + 0x13d) = iVar4 == 0;
  return;
}
