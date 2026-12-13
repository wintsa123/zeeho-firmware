// 功能：构造 VerProcessBar 对象。
// 名称：VerProcessBar
// 地址：0x14baa8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* VerProcessBar::VerProcessBar(QWidget*) */

VerProcessBar * __thiscall VerProcessBar::VerProcessBar(VerProcessBar *this,QWidget *param_1)

{
  QWidget *pQVar1;
  QWidget *apQStack_14 [2];

  apQStack_14[0] = param_1;
  QProgressBar::QProgressBar((QProgressBar *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0212e174;
  *(undefined **)(this + 8) = &DAT_0212e248;
  pQVar1 = operator_new(1);
  *(QWidget **)(this + 0x18) = pQVar1;
  Ui_VerProcessBar::setupUi(pQVar1);
  QString::QString((QString *)apQStack_14,"border:none;");
  QWidget::setStyleSheet((QString *)this);
  QString::~QString((QString *)apQStack_14);
  return this;
}
