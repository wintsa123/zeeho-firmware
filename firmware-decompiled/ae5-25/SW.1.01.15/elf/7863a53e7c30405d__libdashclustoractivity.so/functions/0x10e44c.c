// 功能：功能未能确认；可见对 QCoreApplication::translate、QLabel::setText 的调用。
// 名称：changeLanguage
// 地址：0x10e44c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FnClickDialog::changeLanguage() */

void FnClickDialog::changeLanguage(void)

{
  int in_r0;
  int iVar1;
  int iVar2;
  int iVar3;
  QString *pQVar4;
  int *piVar5;
  QFontMetrics aQStack_20 [4];
  QString aQStack_1c [4];

  pQVar4 = *(QString **)(in_r0 + 0x58);
  QCoreApplication::translate((char *)aQStack_1c,"TrCommon",&DAT_0018f694,0);
  QLabel::setText(pQVar4);
  QString::~QString(aQStack_1c);
  pQVar4 = *(QString **)(in_r0 + 0x5c);
  QCoreApplication::translate((char *)aQStack_1c,"TrCommon",&DAT_001a56dd,0);
  QLabel::setText(pQVar4);
  QString::~QString(aQStack_1c);
  pQVar4 = *(QString **)(in_r0 + 100);
  QCoreApplication::translate((char *)aQStack_1c,"TrCommon",&DAT_0018f694,0);
  QLabel::setText(pQVar4);
  QString::~QString(aQStack_1c);
  QFontMetrics::QFontMetrics(aQStack_20,(QFont *)(*(int *)(*(int *)(in_r0 + 0x58) + 0x14) + 0x28));
  QLabel::text();
  iVar1 = QFontMetrics::width((QString *)aQStack_20,(int)aQStack_1c);
  QString::~QString(aQStack_1c);
  QFontMetrics::~QFontMetrics(aQStack_20);
  QFontMetrics::QFontMetrics(aQStack_20,(QFont *)(*(int *)(*(int *)(in_r0 + 0x5c) + 0x14) + 0x28));
  QLabel::text();
  iVar2 = QFontMetrics::width((QString *)aQStack_20,(int)aQStack_1c);
  QString::~QString(aQStack_1c);
  QFontMetrics::~QFontMetrics(aQStack_20);
  if (iVar1 < iVar2) {
    iVar1 = iVar2;
  }
  iVar2 = iVar1 + 0x20;
  iVar1 = iVar1 + 0x28;
  if (iVar2 < 0x48) {
    iVar2 = 0x48;
  }
  if (0x4f < iVar1) {
    *(int *)(in_r0 + 0x3c) = iVar1;
  }
  iVar3 = *(int *)(in_r0 + 0x24);
  if (iVar1 < 0x50) {
    *(undefined4 *)(in_r0 + 0x3c) = 0x50;
  }
  iVar1 = *(int *)(in_r0 + 0x3c);
  if (0x318 < iVar3 + 4 + iVar1) {
    iVar3 = 0x318 - iVar1;
  }
  *(int *)(in_r0 + 0x2c) = iVar3;
  QWidget::setGeometry
            (*(int *)(in_r0 + 0x54),iVar3 + (iVar1 + -0x28) / 2,*(int *)(in_r0 + 0x28) + 0xc,0x28);
  QWidget::setGeometry
            (*(int *)(in_r0 + 0x58),*(int *)(in_r0 + 0x2c) + 4,*(int *)(in_r0 + 0x28) + 100,iVar2);
  QWidget::setGeometry
            (*(int *)(in_r0 + 0x5c),*(int *)(in_r0 + 0x2c) + 4,*(int *)(in_r0 + 0x28) + 0x3c,iVar2);
  QFontMetrics::QFontMetrics(aQStack_20,(QFont *)(*(int *)(*(int *)(in_r0 + 100) + 0x14) + 0x28));
  QLabel::text();
  iVar1 = QFontMetrics::width((QString *)aQStack_20,(int)aQStack_1c);
  iVar1 = iVar1 + 0x20;
  QString::~QString(aQStack_1c);
  QFontMetrics::~QFontMetrics(aQStack_20);
  iVar2 = *(int *)(in_r0 + 0x24);
  if (iVar1 < 0x48) {
    iVar1 = 0x48;
  }
  iVar3 = iVar1 + 8;
  if (0x318 < iVar2 + 4 + iVar3) {
    iVar2 = 0x318 - iVar3;
  }
  *(int *)(in_r0 + 0x40) = iVar3;
  *(int *)(in_r0 + 0x30) = iVar2;
  QWidget::setGeometry
            (*(int *)(in_r0 + 0x60),iVar2 + (iVar1 + -0x20 >> 1),*(int *)(in_r0 + 0x28) + 0xc,0x28);
  iVar2 = 0;
  piVar5 = (int *)(in_r0 + 100);
  do {
    iVar3 = *(int *)(in_r0 + 0x28) + 0x3c + iVar2;
    iVar2 = iVar2 + 0x28;
    QWidget::setGeometry(*piVar5,*(int *)(in_r0 + 0x30) + 4,iVar3,iVar1);
    piVar5 = piVar5 + 1;
  } while (iVar2 != 0xf0);
  if (*(int *)(in_r0 + 0x90) == 0) {
    iVar2 = *(int *)(in_r0 + 0x28);
    iVar1 = *(int *)(in_r0 + 0x2c);
    iVar3 = *(int *)(in_r0 + 0x3c);
  }
  else {
    if (*(int *)(in_r0 + 0x90) != 2) {
      return;
    }
    iVar2 = *(int *)(in_r0 + 0x28);
    iVar1 = *(int *)(in_r0 + 0x30);
    iVar3 = *(int *)(in_r0 + 0x40);
  }
  QWidget::setGeometry(*(int *)(in_r0 + 0x50),iVar1,iVar2,iVar3);
  return;
}
