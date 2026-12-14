// 功能：Ui_Music::setupUi：对象名为空时设置默认对象名，窗口尺寸设为 1024x600 并固定最小/最大宽度 1024，设置窗口标题并连接按名槽函数。
// 名称：setupUi
// 地址：0x11dfbc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Ui_Music::setupUi(QWidget*) */

void __thiscall Ui_Music::setupUi(Ui_Music *this,QWidget *param_1)

{
  int iVar1;
  Ui_Music *local_20;
  QWidget *pQStack_1c;

  local_20 = this;
  pQStack_1c = param_1;
  QObject::objectName();
  iVar1 = *(int *)(local_20 + 4);
  QString::~QString((QString *)&local_20);
  if (iVar1 == 0) {
    local_20 = (Ui_Music *)setupUi(QWidget*)::{lambda()#1}::operator()()::qstring_literal;
    QObject::setObjectName((QString *)param_1);
    QString::~QString((QString *)&local_20);
  }
  local_20 = (Ui_Music *)0x400;
  pQStack_1c = (QWidget *)0x258;
  QWidget::resize((QSize *)param_1);
  QWidget::setMinimumSize((int)param_1,0x400);
  QWidget::setMaximumSize((int)param_1,0x400);
  local_20 = (Ui_Music *)setupUi(QWidget*)::{lambda()#2}::operator()()::qstring_literal;
  QWidget::setWindowTitle((QString *)param_1);
  QString::~QString((QString *)&local_20);
  QMetaObject::connectSlotsByName((QObject *)param_1);
  return;
}
