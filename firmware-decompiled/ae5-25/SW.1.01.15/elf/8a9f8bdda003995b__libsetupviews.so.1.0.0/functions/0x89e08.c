// 功能：功能未能确认；可见对 QCoreApplication::translate、QWidget::setWindowTitle 的调用。
// 名称：retranslateUi
// 地址：0x89e08
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Ui_SetupUsbForm::retranslateUi(QWidget*) */

void __thiscall Ui_SetupUsbForm::retranslateUi(Ui_SetupUsbForm *this,QWidget *param_1)

{
  QString *pQVar1;
  undefined4 *local_1c [2];

  QCoreApplication::translate((char *)local_1c,"SetupUsbForm","Form",0);
  QWidget::setWindowTitle((QString *)param_1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 8);
  QCoreApplication::translate((char *)local_1c,"SetupUsbForm","Retrun",0);
  SpHorStrButton::setDisplayString(pQVar1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0xc);
  QCoreApplication::translate((char *)local_1c,"SetupUsbForm","USB Port",0);
  QGroupBox::setTitle(pQVar1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0x14);
  QCoreApplication::translate((char *)local_1c,"SetupUsbForm","Port0",0);
  QAbstractButton::setText(pQVar1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0x18);
  QCoreApplication::translate((char *)local_1c,"SetupUsbForm","Port1",0);
  QAbstractButton::setText(pQVar1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0x1c);
  QCoreApplication::translate((char *)local_1c,"SetupUsbForm","USB Speed",0);
  QGroupBox::setTitle(pQVar1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0x24);
  QCoreApplication::translate((char *)local_1c,"SetupUsbForm","High Speed",0);
  QAbstractButton::setText(pQVar1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0x28);
  QCoreApplication::translate((char *)local_1c,"SetupUsbForm","Full Speed",0);
  QAbstractButton::setText(pQVar1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0x2c);
  QCoreApplication::translate((char *)local_1c,"SetupUsbForm","UPHY Parameter",0);
  QGroupBox::setTitle(pQVar1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0x30);
  QCoreApplication::translate((char *)local_1c,"SetupUsbForm","Disconnect",0);
  QAbstractButton::setText(pQVar1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0x34);
  QCoreApplication::translate((char *)local_1c,"SetupUsbForm","Swing",0);
  QAbstractButton::setText(pQVar1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0x44);
  QCoreApplication::translate((char *)local_1c,"SetupUsbForm","0",0);
  QLabel::setText(pQVar1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0x4c);
  QCoreApplication::translate((char *)local_1c,"SetupUsbForm","Test Pattern",0);
  QGroupBox::setTitle(pQVar1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0x54);
  QCoreApplication::translate((char *)local_1c,"SetupUsbForm","Eye Diagram",0);
  QAbstractButton::setText(pQVar1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0x58);
  QCoreApplication::translate((char *)local_1c,"SetupUsbForm","Test J",0);
  QAbstractButton::setText(pQVar1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0x5c);
  QCoreApplication::translate((char *)local_1c,"SetupUsbForm","Test K",0);
  QAbstractButton::setText(pQVar1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0x60);
  QCoreApplication::translate((char *)local_1c,"SetupUsbForm","SE0",0);
  QAbstractButton::setText(pQVar1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 100);
  QCoreApplication::translate((char *)local_1c,"SetupUsbForm","None",0);
  QAbstractButton::setText(pQVar1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0x6c);
  QCoreApplication::translate((char *)local_1c,"SetupUsbForm","Use UPHY",0);
  QAbstractButton::setText(pQVar1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0x78);
  QCoreApplication::translate((char *)local_1c,"SetupUsbForm","Read",0);
  SpIconButton::setDisplayText(pQVar1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0x7c);
  QCoreApplication::translate((char *)local_1c,"SetupUsbForm","Set Test Mode",0);
  SpIconButton::setDisplayText(pQVar1);
  QString::~QString((QString *)local_1c);
  local_1c[0] = &QArrayData::shared_null;
  QGroupBox::setTitle(*(QString **)(this + 0x80));
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0x88);
  QCoreApplication::translate((char *)local_1c,"SetupUsbForm","Host Mode",0);
  QAbstractButton::setText(pQVar1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0x8c);
  QCoreApplication::translate((char *)local_1c,"SetupUsbForm","Device Mode",0);
  QAbstractButton::setText(pQVar1);
  QString::~QString((QString *)local_1c);
  return;
}
