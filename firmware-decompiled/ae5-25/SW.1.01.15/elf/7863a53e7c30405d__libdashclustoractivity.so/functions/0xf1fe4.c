// 功能：功能未能确认；可见对 QGraphicsItem::isVisible、QGraphicsItem::show 的调用。
// 名称：viewShowBigLightLight
// 地址：0xf1fe4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::viewShowBigLightLight() */

void __thiscall BaseTheme::viewShowBigLightLight(BaseTheme *this)

{
  int iVar1;
  QDebug *pQVar2;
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
    DAT_02136680 = 1;
    if ((DAT_0213667f == '\0') && (DAT_0213667e == '\0')) {
      iVar1 = QGraphicsItem::isVisible();
      if (iVar1 == 0) {
        QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x34) + 8));
      }
      iVar1 = *(int *)(this + 0x34);
      QString::QString(aQStack_3c,&DAT_00191b9b);
      QPixmap::QPixmap((QPixmap *)&local_38,aQStack_3c,0);
      QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
      QPixmap::~QPixmap((QPixmap *)&local_38);
      QString::~QString(aQStack_3c);
    }
    local_38 = 1;
    uStack_34 = 0x1f7;
    local_30 = "../../../baseview/basetheme.cpp";
    local_2c = "virtual void BaseTheme::viewShowBigLightLight()";
    local_28 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_4c,"[BaseTheme]");
    QDebug::QDebug(aQStack_44,pQVar2);
    QDateTime::currentDateTime();
    ::operator<<(aQStack_40,aQStack_44,aQStack_48);
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"viewShowBigLightLight");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1f7);
    QString::QString(aQStack_3c,"===|viewShowBigLightLight");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_3c);
    QDebug::operator<<(pQVar2,endl);
    QString::~QString(aQStack_3c);
    QDebug::~QDebug(aQStack_40);
    QDateTime::~QDateTime(aQStack_48);
    QDebug::~QDebug(aQStack_44);
    QDebug::~QDebug(aQStack_4c);
  }
  return;
}
