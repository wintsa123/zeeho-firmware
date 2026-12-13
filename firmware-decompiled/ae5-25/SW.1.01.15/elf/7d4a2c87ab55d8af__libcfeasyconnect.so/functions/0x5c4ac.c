// 功能：BaseTheme：更新 ViewDrivingMode。
// 名称：updateViewDrivingMode
// 地址：0x5c4ac
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseTheme::updateViewDrivingMode(int) */

void __thiscall BaseTheme::updateViewDrivingMode(BaseTheme *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_58 [4];
  QDateTime aQStack_54 [4];
  QDebug aQStack_50 [4];
  QDebug aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  undefined *local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  local_40 = (undefined *)0x1;
  uStack_3c = 0xbf;
  local_38 = "../../../baseview/basetheme.cpp";
  local_34 = "virtual void BaseTheme::updateViewDrivingMode(int)";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[BaseTheme]");
  QDebug::QDebug(aQStack_50,pQVar1);
  QDateTime::currentDateTime();
  operator<<(aQStack_4c,aQStack_50,aQStack_54);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"updateViewDrivingMode");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xbf);
  QString::QString(aQStack_48,"===|updateViewDrivingMode: %1");
  QString::arg(aQStack_44,aQStack_48,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_44);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QDebug::~QDebug(aQStack_4c);
  QDateTime::~QDateTime(aQStack_54);
  QDebug::~QDebug(aQStack_50);
  QDebug::~QDebug(aQStack_58);
  iVar2 = *(int *)(this + 0x7c);
  if ((iVar2 != 0) && (*(int *)(this + 0xd4) != 0)) {
    if (param_1 == 0) {
      QString::QString(aQStack_44,&DAT_00087edd);
      QPixmap::QPixmap((QPixmap *)&local_40,aQStack_44,0,0);
      QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar2 + 8));
      QPixmap::~QPixmap((QPixmap *)&local_40);
      QString::~QString(aQStack_44);
      local_40 = &DAT_0008a3a8;
      QGraphicsTextItem::setPlainText(*(QString **)(this + 0xd4));
    }
    else if (param_1 == 1) {
      QString::QString(aQStack_44,&DAT_000880f7);
      QPixmap::QPixmap((QPixmap *)&local_40,aQStack_44,0);
      QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar2 + 8));
      QPixmap::~QPixmap((QPixmap *)&local_40);
      QString::~QString(aQStack_44);
      local_40 = &DAT_0008a338;
      QGraphicsTextItem::setPlainText(*(QString **)(this + 0xd4));
    }
    else if (param_1 == 2) {
      QString::QString(aQStack_44,&DAT_00088116);
      QPixmap::QPixmap((QPixmap *)&local_40,aQStack_44,0);
      QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar2 + 8));
      QPixmap::~QPixmap((QPixmap *)&local_40);
      QString::~QString(aQStack_44);
      local_40 = &DAT_0008a354;
      QGraphicsTextItem::setPlainText(*(QString **)(this + 0xd4));
    }
    else if (param_1 == 3) {
      QString::QString(aQStack_44,&DAT_00088136);
      QPixmap::QPixmap((QPixmap *)&local_40,aQStack_44,0);
      QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar2 + 8));
      QPixmap::~QPixmap((QPixmap *)&local_40);
      QString::~QString(aQStack_44);
      local_40 = &DAT_0008a374;
      QGraphicsTextItem::setPlainText(*(QString **)(this + 0xd4));
    }
    else {
      if (param_1 != 0xff) {
        return;
      }
      iVar2 = ConfigWord::GetInstance();
      if (*(char *)(iVar2 + 10) != '\x1b') {
        return;
      }
      iVar2 = *(int *)(this + 0x7c);
      QString::QString(aQStack_44,"");
      QPixmap::QPixmap((QPixmap *)&local_40,aQStack_44,0);
      QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar2 + 8));
      QPixmap::~QPixmap((QPixmap *)&local_40);
      QString::~QString(aQStack_44);
      local_40 = &DAT_0008a394;
      QGraphicsTextItem::setPlainText(*(QString **)(this + 0xd4));
    }
    QString::~QString((QString *)&local_40);
  }
  return;
}
