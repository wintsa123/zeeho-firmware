// 功能：功能未能确认；可见对 QCoreApplication::translate、QWidget::setWindowTitle 的调用。
// 名称：retranslateUi
// 地址：0x175df0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Ui_ScreenInterface::retranslateUi(QWidget*) */

void __thiscall Ui_ScreenInterface::retranslateUi(Ui_ScreenInterface *this,QWidget *param_1)

{
  QString *pQVar1;
  undefined4 *local_1c [2];

  QCoreApplication::translate((char *)local_1c,"ScreenInterface","Form",0);
  QWidget::setWindowTitle((QString *)param_1);
  QString::~QString((QString *)local_1c);
  local_1c[0] = &QArrayData::shared_null;
  QLabel::setText(*(QString **)(this + 8));
  QString::~QString((QString *)local_1c);
  local_1c[0] = &QArrayData::shared_null;
  QLabel::setText(*(QString **)(this + 0xc));
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0x10);
  QCoreApplication::translate((char *)local_1c,"ScreenInterface","15912345283",0);
  QLabel::setText(pQVar1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0x14);
  QCoreApplication::translate((char *)local_1c,"ScreenInterface","00:00:24",0);
  QLabel::setText(pQVar1);
  QString::~QString((QString *)local_1c);
  local_1c[0] = &QArrayData::shared_null;
  QLabel::setText(*(QString **)(this + 0x18));
  QString::~QString((QString *)local_1c);
  local_1c[0] = &QArrayData::shared_null;
  QLabel::setText(*(QString **)(this + 0x20));
  QString::~QString((QString *)local_1c);
  local_1c[0] = &QArrayData::shared_null;
  QLabel::setText(*(QString **)(this + 0x24));
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0x28);
  QCoreApplication::translate((char *)local_1c,"ScreenInterface",&DAT_001a7e50,0);
  QLabel::setText(pQVar1);
  QString::~QString((QString *)local_1c);
  local_1c[0] = &QArrayData::shared_null;
  QLabel::setText(*(QString **)(this + 0x30));
  QString::~QString((QString *)local_1c);
  local_1c[0] = &QArrayData::shared_null;
  QLabel::setText(*(QString **)(this + 0x34));
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0x38);
  QCoreApplication::translate((char *)local_1c,"ScreenInterface",&DAT_001a7e6c,0);
  QLabel::setText(pQVar1);
  QString::~QString((QString *)local_1c);
  local_1c[0] = &QArrayData::shared_null;
  QLabel::setText(*(QString **)(this + 0x40));
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0x44);
  QCoreApplication::translate((char *)local_1c,"ScreenInterface",&DAT_001a7e7f,0);
  QLabel::setText(pQVar1);
  QString::~QString((QString *)local_1c);
  local_1c[0] = &QArrayData::shared_null;
  QLabel::setText(*(QString **)(this + 0x48));
  QString::~QString((QString *)local_1c);
  local_1c[0] = &QArrayData::shared_null;
  QLabel::setText(*(QString **)(this + 0x50));
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0x54);
  QCoreApplication::translate((char *)local_1c,"ScreenInterface","268",0);
  QLabel::setText(pQVar1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0x58);
  QCoreApplication::translate((char *)local_1c,"ScreenInterface","km/h",0);
  QLabel::setText(pQVar1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0x5c);
  QCoreApplication::translate((char *)local_1c,"ScreenInterface","20",0);
  QLabel::setText(pQVar1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0x60);
  QCoreApplication::translate((char *)local_1c,"ScreenInterface","x1000rpm",0);
  QLabel::setText(pQVar1);
  QString::~QString((QString *)local_1c);
  return;
}
