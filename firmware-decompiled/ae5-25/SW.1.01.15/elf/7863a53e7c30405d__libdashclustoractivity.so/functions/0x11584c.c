// 功能：Ui_Menu::setupUi：对象名为空时设置对象名，将窗口尺寸设为 1024x600，设置窗口标题并按名称连接信号槽。
// 名称：setupUi
// 地址：0x11584c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Ui_Menu::setupUi(QWidget*) */

void Ui_Menu::setupUi(QWidget *param_1)

{
  QString *in_r1;
  int iVar1;
  QWidget *local_20;
  undefined4 uStack_1c;

  local_20 = param_1;
  QObject::objectName();
  iVar1 = *(int *)(local_20 + 4);
  QString::~QString((QString *)&local_20);
  if (iVar1 == 0) {
    local_20 = (QWidget *)setupUi(QWidget*)::{lambda()#1}::operator()()::qstring_literal;
    QObject::setObjectName(in_r1);
    QString::~QString((QString *)&local_20);
  }
  local_20 = (QWidget *)0x400;
  uStack_1c = 600;
  QWidget::resize((QSize *)in_r1);
  local_20 = (QWidget *)setupUi(QWidget*)::{lambda()#2}::operator()()::qstring_literal;
  QWidget::setWindowTitle(in_r1);
  QString::~QString((QString *)&local_20);
  QMetaObject::connectSlotsByName((QObject *)in_r1);
  return;
}
