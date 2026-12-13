// 功能：功能未能确认；可见对 QGraphicsItem::hide、QString::QString 的调用。
// 名称：viewHideAutoLightLight
// 地址：0xf1e6c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::viewHideAutoLightLight() */

void __thiscall BaseTheme::viewHideAutoLightLight(BaseTheme *this)

{
  QDebug *pQVar1;
  QPixmap *this_00;
  QDebug aQStack_4c [4];
  QDateTime aQStack_48 [4];
  QDebug aQStack_44 [4];
  QDebug aQStack_40 [4];
  QString aQStack_3c [4];
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  if (*(int *)(this + 0x34) != 0) {
    DAT_0213667e = 0;
    if (DAT_0213667f == '\0') {
      this_00 = (QPixmap *)(*(int *)(this + 0x34) + 8);
      if (DAT_02136680 == '\0') {
        QGraphicsItem::hide((QGraphicsItem *)this_00);
      }
      else {
        QString::QString(aQStack_3c,&DAT_00191b9b);
        QPixmap::QPixmap((QPixmap *)&local_38,aQStack_3c,0,0);
        QGraphicsPixmapItem::setPixmap(this_00);
        QPixmap::~QPixmap((QPixmap *)&local_38);
        QString::~QString(aQStack_3c);
      }
      local_38 = 1;
      uStack_34 = 0x1e9;
      local_30 = "../../../baseview/basetheme.cpp";
      local_2c = "virtual void BaseTheme::viewHideAutoLightLight()";
      local_28 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[BaseTheme]");
      QDebug::QDebug(aQStack_44,pQVar1);
      QDateTime::currentDateTime();
      ::operator<<(aQStack_40,aQStack_44,aQStack_48);
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"viewHideAutoLightLight");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1e9);
      QString::QString(aQStack_3c,"===|viewHideAutoLightLight");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_3c);
      QDebug::operator<<(pQVar1,endl);
      QString::~QString(aQStack_3c);
      QDebug::~QDebug(aQStack_40);
      QDateTime::~QDateTime(aQStack_48);
      QDebug::~QDebug(aQStack_44);
      QDebug::~QDebug(aQStack_4c);
    }
  }
  return;
}
