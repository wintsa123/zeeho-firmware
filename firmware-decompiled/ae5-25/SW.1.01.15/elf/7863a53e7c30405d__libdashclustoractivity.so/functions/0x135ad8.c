// 功能：Ui_DialogConnect::setupUi：对象名为空时设置 qstring_literal 生成的对象名；按 0x258×0x400 设置控件尺寸，最小/最大尺寸均为 0x400 方向（反编译寄存器参数显示不全）；设置窗口标题字面量，最后 connectSlotsByName 自动连接槽。
// 名称：setupUi
// 地址：0x135ad8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Ui_DialogConnect::setupUi(QWidget*) */

void __thiscall Ui_DialogConnect::setupUi(Ui_DialogConnect *this,QWidget *param_1)

{
  int iVar1;
  Ui_DialogConnect *local_20;
  QWidget *pQStack_1c;

  local_20 = this;
  pQStack_1c = param_1;
  QObject::objectName();
  iVar1 = *(int *)(local_20 + 4);
  QString::~QString((QString *)&local_20);
  if (iVar1 == 0) {
    local_20 = (Ui_DialogConnect *)setupUi(QWidget*)::{lambda()#1}::operator()()::qstring_literal;
    QObject::setObjectName((QString *)param_1);
    QString::~QString((QString *)&local_20);
  }
  local_20 = (Ui_DialogConnect *)0x400;
  pQStack_1c = (QWidget *)0x258;
  QWidget::resize((QSize *)param_1);
  QWidget::setMinimumSize((int)param_1,0x400);
  QWidget::setMaximumSize((int)param_1,0x400);
  local_20 = (Ui_DialogConnect *)setupUi(QWidget*)::{lambda()#2}::operator()()::qstring_literal;
  QWidget::setWindowTitle((QString *)param_1);
  QString::~QString((QString *)&local_20);
  QMetaObject::connectSlotsByName((QObject *)param_1);
  return;
}
