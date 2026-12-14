// 功能：ComBar 状态刷新：按能力位掩码控制遮罩颜色与显示、蓝牙信号图标、CarPlay/AirPlay 和 AA/AL/IM 图标的显隐。
// 名称：refreshComBar
// 地址：0x41e96120
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseBar::refreshComBar() */

void __thiscall BaseBar::refreshComBar(BaseBar *this)

{
  QDebug *pQVar1;
  uint uVar2;
  QColor *pQVar3;
  int iVar4;
  QPixmap *pQVar5;
  QDebug aQStack_3c [4];
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  uVar2 = *(uint *)(this + 0x20);
  if (uVar2 == 0) {
    QWidget::hide();
    return;
  }
  if ((uVar2 & 8) == 0) {
    if (-1 < (int)(uVar2 << 0x1b)) goto LAB_41e96224;
    pQVar3 = *(QColor **)(*(int *)(this + 0x18) + 8);
    QColor::setRgb((int)&local_38,0,0xb4,0);
    SpMaskBackground::setPainterColor(pQVar3);
    QWidget::show();
    local_38 = 1;
    uStack_34 = 0x77;
    local_30 = "base/basebar.cpp";
    local_2c = "void BaseBar::refreshComBar()";
    local_28 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[comwidget.cpp]");
    QDebug::operator<<(pQVar1,"[refreshComBar]calling");
  }
  else {
    pQVar3 = *(QColor **)(*(int *)(this + 0x18) + 8);
    QColor::setRgb((int)&local_38,0,0,0);
    SpMaskBackground::setPainterColor(pQVar3);
    QWidget::show();
    local_38 = 1;
    uStack_34 = 0x73;
    local_30 = "base/basebar.cpp";
    local_2c = "void BaseBar::refreshComBar()";
    local_28 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[comwidget.cpp]");
    QDebug::operator<<(pQVar1,"[refreshComBar]normal");
  }
  QDebug::~QDebug(aQStack_3c);
LAB_41e96224:
  showTimer(this);
  if ((uVar2 & 0x100) == 0) {
    setBtSignal(this,0);
    QWidget::hide();
  }
  else {
    iVar4 = *(int *)(this + 0x30);
    if (iVar4 != 0) {
      QString::QString((QString *)aQStack_3c,"btSignal");
      InfoModule::getSysState((QVariant *)&local_38,iVar4,aQStack_3c);
      iVar4 = QVariant::toInt((bool *)&local_38);
      setBtSignal(this,iVar4);
      QVariant::~QVariant((QVariant *)&local_38);
      QString::~QString((QString *)aQStack_3c);
    }
    pQVar5 = *(QPixmap **)(*(int *)(this + 0x18) + 100);
    QString::QString((QString *)aQStack_3c,":/images/01_bt");
    QPixmap::QPixmap((QPixmap *)&local_38,aQStack_3c,0);
    SpDisLabel::setIcon(pQVar5);
    QPixmap::~QPixmap((QPixmap *)&local_38);
    QString::~QString((QString *)aQStack_3c);
    QWidget::show();
  }
  pQVar5 = *(QPixmap **)(*(int *)(this + 0x18) + 0x1c);
  if ((uVar2 & 0x20) == 0) {
    if ((int)(uVar2 << 0x16) < 0) {
      QString::QString((QString *)aQStack_3c,":/images/01_airplay");
      QPixmap::QPixmap((QPixmap *)&local_38,aQStack_3c,0,0);
      SpIconButton::setNormalImage(pQVar5);
      QPixmap::~QPixmap((QPixmap *)&local_38);
      QString::~QString((QString *)aQStack_3c);
      QWidget::show();
      local_38 = 1;
      uStack_34 = 0x9a;
      local_30 = "base/basebar.cpp";
      local_2c = "void BaseBar::refreshComBar()";
      local_28 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[comwidget.cpp]");
      QDebug::operator<<(pQVar1,"[refreshComBar]show AP");
    }
    else {
      QWidget::hide();
      local_38 = 1;
      uStack_34 = 0x9d;
      local_30 = "base/basebar.cpp";
      local_2c = "void BaseBar::refreshComBar()";
      local_28 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[comwidget.cpp]");
      QDebug::operator<<(pQVar1,"[refreshComBar]hide CP or AP");
    }
  }
  else {
    QString::QString((QString *)aQStack_3c,":/images/01_carplay_icon");
    QPixmap::QPixmap((QPixmap *)&local_38,aQStack_3c,0);
    SpIconButton::setNormalImage(pQVar5);
    QPixmap::~QPixmap((QPixmap *)&local_38);
    QString::~QString((QString *)aQStack_3c);
    QWidget::show();
    local_38 = 1;
    uStack_34 = 0x96;
    local_30 = "base/basebar.cpp";
    local_2c = "void BaseBar::refreshComBar()";
    local_28 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[comwidget.cpp]");
    QDebug::operator<<(pQVar1,"[refreshComBar]show CP");
  }
  QDebug::~QDebug(aQStack_3c);
  pQVar5 = *(QPixmap **)(*(int *)(this + 0x18) + 0x20);
  if ((uVar2 & 0x40) == 0) {
    if ((uVar2 & 0x80) == 0) {
      if ((int)(uVar2 << 0x1e) < 0) {
        QString::QString((QString *)aQStack_3c,":/images/01_im");
        QPixmap::QPixmap((QPixmap *)&local_38,aQStack_3c,0,0);
        SpIconButton::setNormalImage(pQVar5);
        QPixmap::~QPixmap((QPixmap *)&local_38);
        QString::~QString((QString *)aQStack_3c);
        QWidget::show();
        local_38 = 1;
        uStack_34 = 0xab;
        local_30 = "base/basebar.cpp";
        local_2c = "void BaseBar::refreshComBar()";
        local_28 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[comwidget.cpp]");
        QDebug::operator<<(pQVar1,"[refreshComBar]show IM");
      }
      else {
        QWidget::hide();
        local_38 = 1;
        uStack_34 = 0xae;
        local_30 = "base/basebar.cpp";
        local_2c = "void BaseBar::refreshComBar()";
        local_28 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[comwidget.cpp]");
        QDebug::operator<<(pQVar1,"[refreshComBar]hide AA");
      }
    }
    else {
      QString::QString((QString *)aQStack_3c,":/images/01_autolink");
      QPixmap::QPixmap((QPixmap *)&local_38,aQStack_3c,0,0);
      SpIconButton::setNormalImage(pQVar5);
      QPixmap::~QPixmap((QPixmap *)&local_38);
      QString::~QString((QString *)aQStack_3c);
      QWidget::show();
      local_38 = 1;
      uStack_34 = 0xa7;
      local_30 = "base/basebar.cpp";
      local_2c = "void BaseBar::refreshComBar()";
      local_28 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[comwidget.cpp]");
      QDebug::operator<<(pQVar1,"[refreshComBar]show AL");
    }
  }
  else {
    QString::QString((QString *)aQStack_3c,":/images/01_android_auto");
    QPixmap::QPixmap((QPixmap *)&local_38,aQStack_3c,0);
    SpIconButton::setNormalImage(pQVar5);
    QPixmap::~QPixmap((QPixmap *)&local_38);
    QString::~QString((QString *)aQStack_3c);
    QWidget::show();
    local_38 = 1;
    uStack_34 = 0xa3;
    local_30 = "base/basebar.cpp";
    local_2c = "void BaseBar::refreshComBar()";
    local_28 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[comwidget.cpp]");
    QDebug::operator<<(pQVar1,"[refreshComBar]show AA");
  }
  QDebug::~QDebug(aQStack_3c);
  return;
}
