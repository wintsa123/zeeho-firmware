// 功能：功能未能确认；可见对 QCoreApplication::translate、QWidget::setWindowTitle 的调用。
// 名称：retranslateUi
// 地址：0x41eab0d4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Ui_ecQrCodeUrlForm_6AQ2::retranslateUi(QWidget*) */

void __thiscall
Ui_ecQrCodeUrlForm_6AQ2::retranslateUi(Ui_ecQrCodeUrlForm_6AQ2 *this,QWidget *param_1)

{
  QString *pQVar1;
  undefined4 *local_1c [2];

  QCoreApplication::translate((char *)local_1c,"ecQrCodeUrlForm_6AQ2","Form",0);
  QWidget::setWindowTitle((QString *)param_1);
  QString::~QString((QString *)local_1c);
  local_1c[0] = &QArrayData::shared_null;
  QLabel::setText(*(QString **)this);
  QString::~QString((QString *)local_1c);
  local_1c[0] = &QArrayData::shared_null;
  QLabel::setText(*(QString **)(this + 4));
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 8);
  QCoreApplication::translate((char *)local_1c,"ecQrCodeUrlForm_6AQ2",&DAT_41eb3553,0);
  QLabel::setText(pQVar1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0xc);
  QCoreApplication::translate((char *)local_1c,"ecQrCodeUrlForm_6AQ2",&DAT_41eb357e,0);
  QLabel::setText(pQVar1);
  QString::~QString((QString *)local_1c);
  local_1c[0] = &QArrayData::shared_null;
  QLabel::setText(*(QString **)(this + 0x10));
  QString::~QString((QString *)local_1c);
  return;
}
