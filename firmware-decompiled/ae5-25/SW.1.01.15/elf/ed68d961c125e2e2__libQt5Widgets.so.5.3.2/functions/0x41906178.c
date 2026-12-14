// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 QAbstractScrollAreaPrivate::init、operator_new、QWidget::QWidget、QString::fromLatin1_helper、QObject::setObjectName，使用字符串 "qt_scrollarea_viewport"，并访问全局量 PTR_LAB_4190534c_1_41a2bf20，根据条件分支处理。
// 名称：init
// 地址：0x41906178
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractScrollAreaPrivate::init() */

void __thiscall QAbstractScrollAreaPrivate::init(QAbstractScrollAreaPrivate *this)

{
  QString *pQVar1;
  QAbstractSlider *pQVar2;
  QObject *this_00;
  QWidget *pQVar3;
  undefined4 local_2c [2];

  pQVar3 = *(QWidget **)(this + 4);
  pQVar1 = operator_new(0x18);
  QWidget::QWidget((QWidget *)pQVar1,pQVar3,0);
  *(QString **)(this + 0x150) = pQVar1;
  local_2c[0] = QString::fromLatin1_helper("qt_scrollarea_viewport",0x16);
  QObject::setObjectName(pQVar1);
  FUN_4186e0ca((Connection *)local_2c);
  QWidget::setBackgroundRole(*(QWidget **)(this + 0x150),9);
  QWidget::setAutoFillBackground(*(QWidget **)(this + 0x150),true);
  pQVar1 = operator_new(0x24);
  FUN_4190548c(pQVar1,1,pQVar3);
  *(QString **)(this + 0x128) = pQVar1;
  local_2c[0] = QString::fromLatin1_helper("qt_scrollarea_hcontainer",0x18);
  QObject::setObjectName(pQVar1);
  FUN_4186e0ca((Connection *)local_2c);
  pQVar2 = *(QAbstractSlider **)(*(int *)(this + 0x128) + 0x18);
  *(QAbstractSlider **)(this + 0x130) = pQVar2;
  QAbstractSlider::setRange(pQVar2,0,0);
  (**(code **)(**(int **)(this + 0x128) + 0x34))(*(int **)(this + 0x128),0);
  QObject::installEventFilter(*(QObject **)(this + 0x130));
  QObject::connect((Connection *)local_2c,*(undefined4 *)(this + 0x130),"2valueChanged(int)",pQVar3,
                   "1_q_hslide(int)",0);
  QMetaObject::Connection::~Connection((Connection *)local_2c);
  QObject::connect((Connection *)local_2c,*(undefined4 *)(this + 0x130),"2rangeChanged(int,int)",
                   pQVar3,"1_q_showOrHideScrollBars()",2);
  QMetaObject::Connection::~Connection((Connection *)local_2c);
  pQVar1 = operator_new(0x24);
  FUN_4190548c(pQVar1,2,pQVar3);
  *(QString **)(this + 300) = pQVar1;
  local_2c[0] = QString::fromLatin1_helper("qt_scrollarea_vcontainer",0x18);
  QObject::setObjectName(pQVar1);
  FUN_4186e0ca((Connection *)local_2c);
  pQVar2 = *(QAbstractSlider **)(*(int *)(this + 300) + 0x18);
  *(QAbstractSlider **)(this + 0x134) = pQVar2;
  QAbstractSlider::setRange(pQVar2,0,0);
  (**(code **)(**(int **)(this + 300) + 0x34))(*(int **)(this + 300),0);
  QObject::installEventFilter(*(QObject **)(this + 0x134));
  QObject::connect((Connection *)local_2c,*(undefined4 *)(this + 0x134),"2valueChanged(int)",pQVar3,
                   "1_q_vslide(int)",0);
  QMetaObject::Connection::~Connection((Connection *)local_2c);
  QObject::connect((Connection *)local_2c,*(undefined4 *)(this + 0x134),"2rangeChanged(int,int)",
                   pQVar3,"1_q_showOrHideScrollBars()",2);
  QMetaObject::Connection::~Connection((Connection *)local_2c);
  this_00 = operator_new(0xc);
  QObject::QObject(this_00,(QObject *)0x0);
  *(QAbstractScrollAreaPrivate **)(this_00 + 8) = this;
  *(undefined ***)this_00 = &PTR_LAB_4190534c_1_41a2bf20;
  local_2c[0] = QString::fromLatin1_helper("qt_abstractscrollarea_filter",0x1c);
  QObject::setObjectName((QString *)this_00);
  FUN_4186e0ca((Connection *)local_2c);
  if (this_00 != *(QObject **)(this + 0x188)) {
    *(QObject **)(this + 0x188) = this_00;
    FUN_41906ca8();
  }
  QObject::installEventFilter(*(QObject **)(this + 0x150));
  QWidget::setFocusProxy(*(QWidget **)(this + 0x150),pQVar3);
  QWidget::setFocusPolicy(pQVar3,0xf);
  QFrame::setFrameStyle((int)pQVar3);
  local_2c[0] = 0x770000;
  QSizePolicy::setControlType((QSizePolicy *)local_2c,1);
  QWidget::setSizePolicy(pQVar3,local_2c[0]);
  layoutChildren(this);
  QWidget::grabGesture(*(QWidget **)(this + 0x150),3,0);
  return;
}
