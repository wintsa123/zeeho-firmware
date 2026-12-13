// 功能：功能未能确认；可见对 QCoreApplication::translate、QWidget::setWindowTitle 的调用。
// 名称：retranslateUi
// 地址：0x41e94c4c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Ui_ComBar::retranslateUi(QWidget*) */

void __thiscall Ui_ComBar::retranslateUi(Ui_ComBar *this,QWidget *param_1)

{
  QString *pQVar1;
  undefined4 *local_1c [2];

  QCoreApplication::translate((char *)local_1c,"ComBar","Form",0);
  QWidget::setWindowTitle((QString *)param_1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0x1c);
  QCoreApplication::translate((char *)local_1c,"ComBar","carplay",0);
  SpIconButton::setButtonID(pQVar1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0x20);
  QCoreApplication::translate((char *)local_1c,"ComBar","AndroidAuto",0);
  SpIconButton::setButtonID(pQVar1);
  QString::~QString((QString *)local_1c);
  local_1c[0] = &QArrayData::shared_null;
  SpDisLabel::setText(*(QString **)(this + 0x34));
  QString::~QString((QString *)local_1c);
  local_1c[0] = &QArrayData::shared_null;
  SpDisLabel::setText(*(QString **)(this + 100));
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0x70);
  QCoreApplication::translate((char *)local_1c,"ComBar","btnHome",0);
  SpIconButton::setButtonID(pQVar1);
  QString::~QString((QString *)local_1c);
  return;
}
