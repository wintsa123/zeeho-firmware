// 功能：SpIconButton：处理重绘事件。
// 名称：paintEvent
// 地址：0x41fe7640
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpIconButton::paintEvent(QPaintEvent*) */

void SpIconButton::paintEvent(QPaintEvent *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QPixmap *pQVar4;
  QPainter aQStack_68 [4];
  QPainter aQStack_64 [4];
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int iStack_4c;
  int local_48;
  int local_44;
  int local_40 [4];
  int local_30 [3];
  int iStack_24;

  QPainter::QPainter(aQStack_68,(QPaintDevice *)(param_1 + 8));
  iVar2 = *(int *)(param_1 + 0x14);
  iVar1 = *(int *)(param_1 + 0x6c);
  iVar3 = *(int *)(param_1 + 0x68);
  local_5c = (((*(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14)) + 1) - iVar1) / 2;
  local_60 = (((*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10)) + 1) - iVar3) / 2;
  local_54 = local_5c + iVar1 + -1;
  local_58 = local_60 + iVar3 + -1;
  if (param_1[0x7d] == (QPaintEvent)0x0) {
    iVar2 = *(int *)(param_1 + 0x60);
    if (iVar2 == 0) {
      pQVar4 = (QPixmap *)(param_1 + 0x18);
      if (param_1[0x7c] == (QPaintEvent)0x0) {
        iVar1 = QPixmap::isNull();
        if (iVar1 == 0) goto LAB_41fe788e;
      }
      else {
        local_48 = iVar3 + -1;
        local_44 = iVar1 + -1;
        local_50 = iVar2;
        iStack_4c = iVar2;
        QPixmap::toImage();
        QPainter::QPainter(aQStack_64);
        QPainter::begin((QPaintDevice *)aQStack_64);
        QPainter::setCompositionMode(aQStack_64,3);
        QColor::QColor((QColor *)local_30,0x13);
        QPainter::fillRect((QRect *)aQStack_64,(QColor *)&local_50);
        QPainter::setCompositionMode(aQStack_64,0);
        QPainter::drawPixmap(aQStack_64,(QRect *)&local_50,pQVar4);
        QPainter::setCompositionMode(aQStack_64,6);
        QColor::setRgb((int)local_30,0,0,0);
        QPainter::fillRect((QRect *)aQStack_64,(QColor *)&local_50);
        QPainter::end();
        QPainter::drawImage(aQStack_68,(QRect *)&local_60,(QImage *)local_40);
        QPainter::~QPainter(aQStack_64);
        QImage::~QImage((QImage *)local_40);
      }
    }
    else {
      if (param_1[0x7c] == (QPaintEvent)0x0) {
        pQVar4 = (QPixmap *)(param_1 + 0x18);
      }
      else {
        pQVar4 = (QPixmap *)(param_1 + 0x30);
      }
      iVar1 = QPixmap::isNull();
      if (iVar1 == 0) {
LAB_41fe788e:
        QPainter::drawPixmap(aQStack_68,(QRect *)&local_60,pQVar4);
      }
    }
    displayText();
    iVar1 = *(int *)(local_30[0] + 4);
    QString::~QString((QString *)local_30);
    if (iVar1 != 0) {
      if (param_1[0x7c] == (QPaintEvent)0x0) {
        normalTextColor();
      }
      else {
        pressTextColor();
      }
      QPainter::setPen((QColor *)aQStack_68);
      iVar1 = *(int *)(param_1 + 0x14);
      local_30[2] = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
      local_30[0] = 0;
      local_30[1] = 0;
      iStack_24 = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
      displayText();
      QPainter::drawText((QRect *)aQStack_68,(int)local_30,(QString *)0x84,(QRect *)local_40);
      QString::~QString((QString *)local_40);
    }
    QPainter::end();
    goto LAB_41fe77c2;
  }
  iVar2 = *(int *)(param_1 + 100);
  if (iVar2 == 0) {
    pQVar4 = (QPixmap *)(param_1 + 0x18);
LAB_41fe769e:
    iVar1 = QPixmap::isNull();
    if (iVar1 == 0) {
      QPainter::drawPixmap(aQStack_68,(QRect *)&local_60,pQVar4);
    }
  }
  else if (iVar2 == 2) {
    local_48 = iVar3 + -1;
    local_44 = iVar1 + -1;
    local_50 = 0;
    iStack_4c = 0;
    QPixmap::toImage();
    QPainter::QPainter(aQStack_64);
    QPainter::begin((QPaintDevice *)aQStack_64);
    QPainter::setCompositionMode(aQStack_64,3);
    QColor::QColor((QColor *)local_30,0x13);
    QPainter::fillRect((QRect *)aQStack_64,(QColor *)&local_50);
    QPainter::setCompositionMode(aQStack_64,0);
    QPainter::drawPixmap(aQStack_64,(QRect *)&local_50,(QPixmap *)(param_1 + 0x18));
    QPainter::setCompositionMode(aQStack_64,6);
    disableAlpha((SpIconButton *)param_1);
    QColor::setRgb((int)local_30,0,0,0);
    QPainter::fillRect((QRect *)aQStack_64,(QColor *)&local_50);
    QPainter::end();
    QPainter::drawImage(aQStack_68,(QRect *)&local_60,(QImage *)local_40);
    QPainter::~QPainter(aQStack_64);
    QImage::~QImage((QImage *)local_40);
  }
  else if (iVar2 == 1) {
    pQVar4 = (QPixmap *)(param_1 + 0x48);
    goto LAB_41fe769e;
  }
  displayText();
  iVar1 = *(int *)(local_40[0] + 4);
  QString::~QString((QString *)local_40);
  if (iVar1 != 0) {
    disableTextColor();
    QPainter::setPen((QColor *)aQStack_68);
    iVar1 = *(int *)(param_1 + 0x14);
    local_30[2] = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
    local_30[0] = 0;
    local_30[1] = 0;
    iStack_24 = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
    displayText();
    QPainter::drawText((QRect *)aQStack_68,(int)local_30,(QString *)0x84,(QRect *)local_40);
    QString::~QString((QString *)local_40);
  }
LAB_41fe77c2:
  QPainter::~QPainter(aQStack_68);
  return;
}
