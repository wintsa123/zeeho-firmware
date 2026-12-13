// 功能：SpRollingText：设置 文本。
// 名称：setText
// 地址：0x41fec27c
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpRollingText::setText(QString) */

void __thiscall SpRollingText::setText(SpRollingText *this,QString *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  QString *pQVar5;
  SpRollingText *pSStack_20;
  QString *local_1c;

  pQVar5 = (QString *)(this + 0x1c);
  pSStack_20 = this;
  local_1c = param_2;
  QTimer::stop();
  this[0x3c] = (SpRollingText)0x0;
  QString::clear();
  QString::operator=(pQVar5,param_2);
  QString::operator=((QString *)(this + 0x28),param_2);
  if (*(int *)(*(int *)(this + 0x1c) + 4) == 0) {
    *(undefined4 *)(this + 0x30) = 0;
    QString::fromUtf8_helper((char *)&local_1c,0x41fef300);
    pQVar5 = *(QString **)(this + 0x20);
    *(QString **)(this + 0x20) = local_1c;
    local_1c = pQVar5;
    QString::~QString((QString *)&local_1c);
  }
  else {
    *(undefined4 *)(this + 0x2c) = 0;
    *(undefined4 *)(this + 0x30) = 0;
    QFontMetrics::QFontMetrics((QFontMetrics *)&local_1c,(QFont *)(*(int *)(this + 0x14) + 0x28));
    iVar1 = QFontMetrics::width((QString *)&local_1c,(int)pQVar5);
    iVar4 = *(int *)(*(int *)(this + 0x14) + 0x18);
    iVar3 = *(int *)(*(int *)(this + 0x14) + 0x10);
    QFontMetrics::~QFontMetrics((QFontMetrics *)&local_1c);
    if ((iVar4 - iVar3) + 1 < iVar1) {
      QString::append(pQVar5);
      iVar1 = *(int *)(this + 0x14);
      iVar4 = *(int *)(iVar1 + 0x18);
      iVar3 = *(int *)(iVar1 + 0x10);
      QFontMetrics::QFontMetrics((QFontMetrics *)&pSStack_20,(QFont *)(iVar1 + 0x28));
      QString::QString((QString *)&local_1c,".");
      uVar2 = QFontMetrics::width((QString *)&pSStack_20,(int)&local_1c);
      iVar1 = __aeabi_idiv((iVar4 - iVar3) + 1,uVar2);
      QString::~QString((QString *)&local_1c);
      QFontMetrics::~QFontMetrics((QFontMetrics *)&pSStack_20);
      QString::mid((int)&local_1c,(int)pQVar5);
      pQVar5 = *(QString **)(this + 0x20);
      *(QString **)(this + 0x20) = local_1c;
      local_1c = pQVar5;
      QString::~QString((QString *)&local_1c);
      *(int *)(this + 0x2c) = *(int *)(this + 0x2c) + iVar1 + 3;
      QFontMetrics::QFontMetrics
                ((QFontMetrics *)&pSStack_20,(QFont *)(*(int *)(this + 0x14) + 0x28));
      QString::left((int)&local_1c);
      uVar2 = QFontMetrics::width((QString *)&pSStack_20,(int)&local_1c);
      *(undefined4 *)(this + 0x34) = uVar2;
      QString::~QString((QString *)&local_1c);
      QFontMetrics::~QFontMetrics((QFontMetrics *)&pSStack_20);
      this[0x3c] = (SpRollingText)0x1;
      QTimer::start();
    }
    else {
      QString::operator=((QString *)(this + 0x20),pQVar5);
    }
  }
  QWidget::update();
  return;
}
