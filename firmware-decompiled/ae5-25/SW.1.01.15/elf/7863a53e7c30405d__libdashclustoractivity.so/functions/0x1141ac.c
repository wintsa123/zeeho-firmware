// 功能：功能未能确认；可见对 QObject::objectName、QString 的调用。
// 名称：setupUi
// 地址：0x1141ac
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Ui_MainMenu::setupUi(QWidget*) */

void __thiscall Ui_MainMenu::setupUi(Ui_MainMenu *this,QWidget *param_1)

{
  QGridLayout *this_00;
  QString *pQVar1;
  int iVar2;
  undefined4 *local_28;
  undefined4 uStack_24;

  QObject::objectName();
  iVar2 = *(int *)((int)local_28 + 4);
  QString::~QString((QString *)&local_28);
  if (iVar2 == 0) {
    local_28 = (undefined4 *)setupUi(QWidget*)::{lambda()#1}::operator()()::qstring_literal;
    QObject::setObjectName((QString *)param_1);
    QString::~QString((QString *)&local_28);
  }
  QWidget::setEnabled(SUB41(param_1,0));
  local_28 = (undefined4 *)0x400;
  uStack_24 = 600;
  QWidget::resize((QSize *)param_1);
  QWidget::setMinimumSize((int)param_1,0x400);
  QWidget::setMaximumSize((int)param_1,0x400);
  local_28 = (undefined4 *)setupUi(QWidget*)::{lambda()#2}::operator()()::qstring_literal;
  QWidget::setWindowTitle((QString *)param_1);
  QString::~QString((QString *)&local_28);
  this_00 = operator_new(0x10);
  QGridLayout::QGridLayout(this_00,param_1);
  *(QGridLayout **)this = this_00;
  QGridLayout::setSpacing((int)this_00);
  local_28 = (undefined4 *)setupUi(QWidget*)::{lambda()#3}::operator()()::qstring_literal;
  QObject::setObjectName(*(QString **)this);
  QString::~QString((QString *)&local_28);
  QLayout::setContentsMargins(*(int *)this,0,0,0);
  pQVar1 = operator_new(0x18);
  QLabel::QLabel((QLabel *)pQVar1,param_1,0);
  *(QString **)(this + 4) = pQVar1;
  local_28 = (undefined4 *)setupUi(QWidget*)::{lambda()#4}::operator()()::qstring_literal;
  QObject::setObjectName(pQVar1);
  QString::~QString((QString *)&local_28);
  QWidget::setMinimumSize(*(int *)(this + 4),0x58);
  QWidget::setMaximumSize(*(int *)(this + 4),0x58);
  QGridLayout::addWidget(*(undefined4 *)this,*(undefined4 *)(this + 4),0,0,1,1,0);
  pQVar1 = operator_new(0x18);
  QLabel::QLabel((QLabel *)pQVar1,param_1,0);
  *(QString **)(this + 8) = pQVar1;
  local_28 = (undefined4 *)setupUi(QWidget*)::{lambda()#5}::operator()()::qstring_literal;
  QObject::setObjectName(pQVar1);
  QString::~QString((QString *)&local_28);
  QWidget::setMinimumSize(*(int *)(this + 8),0x2c8);
  QWidget::setMaximumSize(*(int *)(this + 8),0x2c8);
  QGridLayout::addWidget(*(undefined4 *)this,*(undefined4 *)(this + 8),0,1,1,1,0);
  local_28 = &QArrayData::shared_null;
  QLabel::setText(*(QString **)(this + 4));
  QString::~QString((QString *)&local_28);
  local_28 = &QArrayData::shared_null;
  QLabel::setText(*(QString **)(this + 8));
  QString::~QString((QString *)&local_28);
  QMetaObject::connectSlotsByName((QObject *)param_1);
  return;
}
