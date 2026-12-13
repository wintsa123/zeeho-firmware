// 功能：BaseTheme：更新 WeatherState。
// 名称：updateWeatherState
// 地址：0x5abbc
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseTheme::updateWeatherState(int) */

void __thiscall BaseTheme::updateWeatherState(BaseTheme *this,int param_1)

{
  int iVar1;
  QString aQStack_2c [4];
  QPixmap aQStack_28 [24];

  switch(param_1) {
  case 0:
    iVar1 = *(int *)(this + 0x94);
    QString::QString(aQStack_2c,&DAT_00087b83);
    QPixmap::QPixmap(aQStack_28,aQStack_2c,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
    break;
  case 1:
    iVar1 = *(int *)(this + 0x94);
    QString::QString(aQStack_2c,&DAT_00087b96);
    QPixmap::QPixmap(aQStack_28,aQStack_2c,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
    break;
  case 2:
    iVar1 = *(int *)(this + 0x94);
    QString::QString(aQStack_2c,&DAT_00087ba6);
    QPixmap::QPixmap(aQStack_28,aQStack_2c,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
    break;
  case 3:
    iVar1 = *(int *)(this + 0x94);
    QString::QString(aQStack_2c,&DAT_00087bb9);
    QPixmap::QPixmap(aQStack_28,aQStack_2c,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
    break;
  case 4:
    iVar1 = *(int *)(this + 0x94);
    QString::QString(aQStack_2c,&DAT_00087bcc);
    QPixmap::QPixmap(aQStack_28,aQStack_2c,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
    break;
  case 5:
    iVar1 = *(int *)(this + 0x94);
    QString::QString(aQStack_2c,&DAT_00087bdf);
    QPixmap::QPixmap(aQStack_28,aQStack_2c,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
    break;
  case 6:
    iVar1 = *(int *)(this + 0x94);
    QString::QString(aQStack_2c,&DAT_00087bf5);
    QPixmap::QPixmap(aQStack_28,aQStack_2c,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
    break;
  case 7:
    iVar1 = *(int *)(this + 0x94);
    QString::QString(aQStack_2c,&DAT_00087c08);
    QPixmap::QPixmap(aQStack_28,aQStack_2c,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
    break;
  case 8:
    iVar1 = *(int *)(this + 0x94);
    QString::QString(aQStack_2c,&DAT_00087c1b);
    QPixmap::QPixmap(aQStack_28,aQStack_2c,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
    break;
  case 9:
    iVar1 = *(int *)(this + 0x94);
    QString::QString(aQStack_2c,&DAT_00087c2b);
    QPixmap::QPixmap(aQStack_28,aQStack_2c,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
    break;
  case 10:
    iVar1 = *(int *)(this + 0x94);
    QString::QString(aQStack_2c,&DAT_00087c3b);
    QPixmap::QPixmap(aQStack_28,aQStack_2c,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
    break;
  case 0xb:
    iVar1 = *(int *)(this + 0x94);
    QString::QString(aQStack_2c,&DAT_00087c51);
    QPixmap::QPixmap(aQStack_28,aQStack_2c,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
    break;
  case 0xc:
    iVar1 = *(int *)(this + 0x94);
    QString::QString(aQStack_2c,&DAT_00087c64);
    QPixmap::QPixmap(aQStack_28,aQStack_2c,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
    break;
  case 0xd:
    iVar1 = *(int *)(this + 0x94);
    QString::QString(aQStack_2c,&DAT_00087c77);
    QPixmap::QPixmap(aQStack_28,aQStack_2c,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
    break;
  case 0xe:
    iVar1 = *(int *)(this + 0x94);
    QString::QString(aQStack_2c,&DAT_00087c8a);
    QPixmap::QPixmap(aQStack_28,aQStack_2c,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
    break;
  case 0xf:
    iVar1 = *(int *)(this + 0x94);
    QString::QString(aQStack_2c,&DAT_00087ca0);
    QPixmap::QPixmap(aQStack_28,aQStack_2c,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
    break;
  default:
    goto switchD_0005abc6_default;
  }
  QPixmap::~QPixmap(aQStack_28);
  QString::~QString(aQStack_2c);
switchD_0005abc6_default:
  return;
}
