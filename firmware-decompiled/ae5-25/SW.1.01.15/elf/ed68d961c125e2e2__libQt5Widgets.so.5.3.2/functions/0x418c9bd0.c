// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QFrame::QFrame、QTimer::QTimer、QWidget::setAttribute、operator_new、QBoxLayout::QBoxLayout，使用字符串 "2doScroll(int)"，并访问全局量 PTR_LAB_419937f0_1_41a312fc，根据条件分支处理。
// 名称：FUN_418c9bd0
// 地址：0x418c9bd0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QFrame * FUN_418c9bd0(QFrame *param_1,undefined4 param_2,undefined4 param_3)

{
  QBoxLayout *this;
  int *piVar1;
  int iVar2;
  void *pvVar3;
  Connection aCStack_7c [4];
  undefined1 auStack_78 [96];

  QFrame::QFrame(param_1,param_3,9);
  *(undefined ***)param_1 = &PTR_LAB_419937f0_1_41a312fc;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_41993ea8_1_41a313cc;
  QTimer::QTimer((QTimer *)(param_1 + 0x18),(QObject *)0x0);
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = param_3;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  param_1[0x4c] = (QFrame)0x0;
  QWidget::setAttribute(param_1,0x50,1);
  QWidget::setAttribute(param_1,0x73,1);
  param_1[0x2c] = (QFrame)((byte)param_1[0x2c] | 1);
  this = operator_new(0x10);
  QBoxLayout::QBoxLayout(this,2,param_1);
  QBoxLayout::setSpacing(this,0);
  QLayout::setMargin((QLayout *)this,0);
  FUN_418c98cc(param_1,param_2);
  FUN_418c973a(auStack_78,param_1);
  piVar1 = (int *)QWidget::style(*(QWidget **)(param_1 + 0x3c));
  iVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,0x19,auStack_78,*(undefined4 *)(param_1 + 0x3c),0);
  if (iVar2 == 0) {
    QFrame::setLineWidth(param_1,1);
  }
  else {
    pvVar3 = operator_new(0x24);
    FUN_418cd8f0(pvVar3,2,param_1);
    *(void **)(param_1 + 0x44) = pvVar3;
    pvVar3 = operator_new(0x24);
    FUN_418cd8f0(pvVar3,1,param_1);
    *(void **)(param_1 + 0x48) = pvVar3;
    QWidget::hide(*(QWidget **)(param_1 + 0x44));
    QWidget::hide(*(QWidget **)(param_1 + 0x48));
  }
  piVar1 = (int *)QWidget::style(*(QWidget **)(param_1 + 0x3c));
  (**(code **)(*piVar1 + 0x78))(piVar1,0x45,auStack_78,*(undefined4 *)(param_1 + 0x3c),0);
  QFrame::setFrameStyle((int)param_1);
  if (*(int *)(param_1 + 0x44) != 0) {
    QBoxLayout::insertWidget(this,0,*(int *)(param_1 + 0x44),0,0);
    QObject::connect(aCStack_7c,*(undefined4 *)(param_1 + 0x44),"2doScroll(int)",param_1,
                     "1scrollItemView(int)",0);
    QMetaObject::Connection::~Connection(aCStack_7c);
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    QBoxLayout::addWidget(this,*(int *)(param_1 + 0x48),0,0);
    QObject::connect(aCStack_7c,*(undefined4 *)(param_1 + 0x48),"2doScroll(int)",param_1,
                     "1scrollItemView(int)",0);
    QMetaObject::Connection::~Connection(aCStack_7c);
  }
  QBoxLayout::insertSpacing((int)this,0);
  QBoxLayout::addSpacing((int)this);
  FUN_418c9af4(param_1);
  FUN_418b51e2(auStack_78);
  return param_1;
}
