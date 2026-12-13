// 功能：SpSetupSlider：初始化 Widget。
// 名称：initWidget
// 地址：0x41feac40
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSlider::initWidget() */

void SpSetupSlider::initWidget(void)

{
  SpSetupSlider *in_r0;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QString *pQVar5;
  int iVar6;
  undefined4 *local_28;
  QString aQStack_24 [8];

  iVar1 = QPixmap::isNull();
  if ((iVar1 == 0) && (iVar1 = QPixmap::isNull(), iVar1 == 0)) {
    QPixmap::width();
    QPixmap::width();
    iVar1 = QPixmap::width();
    QPixmap::height();
    QPixmap::height();
    QWidget::setFixedSize((int)in_r0,iVar1);
    QLabel::setPixmap(*(QPixmap **)(in_r0 + 0x30));
    iVar6 = *(int *)(in_r0 + 0x30);
    iVar1 = QPixmap::width();
    QPixmap::height();
    QWidget::setFixedSize(iVar6,iVar1);
    iVar3 = *(int *)(*(int *)(in_r0 + 0x14) + 0x18);
    iVar2 = *(int *)(*(int *)(in_r0 + 0x14) + 0x10);
    iVar1 = QPixmap::width();
    iVar6 = QPixmap::height();
    iVar4 = (((iVar3 - iVar2) + 1) / 2 - iVar1) + 6;
    iVar1 = QPixmap::width();
    iVar2 = QPixmap::height();
    iVar3 = *(int *)(in_r0 + 0x14);
    *(int *)(in_r0 + 0x4c) = iVar4;
    *(int *)(in_r0 + 0x50) = iVar6 / 2;
    *(int *)(in_r0 + 0x54) = iVar4 + iVar1 + -1;
    *(int *)(in_r0 + 0x58) = iVar6 / 2 + iVar2 + -1;
    iVar6 = *(int *)(iVar3 + 0x18);
    iVar1 = *(int *)(iVar3 + 0x10);
    pQVar5 = *(QString **)(in_r0 + 0x34);
    iVar2 = *(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14);
    *(undefined4 *)(in_r0 + 0x5c) = 0;
    *(int *)(in_r0 + 0x60) = iVar2 + -0x17;
    *(int *)(in_r0 + 100) = iVar6 - iVar1;
    *(int *)(in_r0 + 0x68) = iVar2;
    QString::QString(aQStack_24,"QLabel{font-size:24px;color:rgb(255,255,255);}");
    QWidget::setStyleSheet(pQVar5);
    QString::~QString(aQStack_24);
    QWidget::setGeometry(*(QRect **)(in_r0 + 0x34));
    QLabel::setAlignment(*(undefined4 *)(in_r0 + 0x34),0x84);
    pQVar5 = *(QString **)(in_r0 + 0x34);
    local_28 = &QArrayData::shared_null;
    QString::number((int)aQStack_24,*(int *)(in_r0 + 0x40));
    QLabel::setText(pQVar5);
    QString::~QString(aQStack_24);
    QString::~QString((QString *)&local_28);
    pQVar5 = *(QString **)(in_r0 + 0x38);
    iVar6 = *(int *)(*(int *)(in_r0 + 0x14) + 0x18);
    iVar1 = *(int *)(*(int *)(in_r0 + 0x14) + 0x10);
    *(undefined4 *)(in_r0 + 0x5c) = 0;
    *(undefined4 *)(in_r0 + 0x60) = 7;
    *(int *)(in_r0 + 100) = iVar6 - iVar1;
    *(undefined4 *)(in_r0 + 0x68) = 0x1e;
    QString::QString(aQStack_24,"QLabel{font-size:24px;color:rgb(255,255,255);}");
    QWidget::setStyleSheet(pQVar5);
    QString::~QString(aQStack_24);
    QWidget::setGeometry(*(QRect **)(in_r0 + 0x38));
    setTouchPos(in_r0,*(int *)(in_r0 + 0x40));
  }
  return;
}
