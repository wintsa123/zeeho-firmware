// 功能：DashTheme01：更新 ToolbarSelect。
// 名称：updateToolbarSelect
// 地址：0xbec50
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::updateToolbarSelect(int, bool) */

void __thiscall DashTheme01::updateToolbarSelect(DashTheme01 *this,int param_1,bool param_2)

{
  QString *this_00;
  QPixmap *pQVar1;
  QString aQStack_50 [4];
  QString aQStack_4c [4];
  QPixmap aQStack_48 [24];
  QPixmap aQStack_30 [28];

  this_00 = aQStack_50;
  switch(param_1) {
  case 0:
    pQVar1 = *(QPixmap **)(this + 0x650);
    if (!param_2) {
      QString::QString(aQStack_4c,"://AE4i/tabbar_nav_nor.png");
      QPixmap::QPixmap(aQStack_30,aQStack_4c,0);
      QGraphicsPixmapItem::setPixmap(pQVar1);
      break;
    }
    QString::QString(aQStack_50,"://AE4i/tabbar_nav_sel.png");
    QPixmap::QPixmap(aQStack_48,aQStack_50,0);
    QGraphicsPixmapItem::setPixmap(pQVar1);
LAB_000bee64:
    QPixmap::~QPixmap(aQStack_48);
    goto LAB_000bee5c;
  case 1:
    pQVar1 = *(QPixmap **)(this + 0x658);
    if (param_2) {
      QString::QString(aQStack_50,"://AE4i/tabbar_phone_sel.png");
      QPixmap::QPixmap(aQStack_48,aQStack_50,0);
      QGraphicsPixmapItem::setPixmap(pQVar1);
      goto LAB_000bee64;
    }
    QString::QString(aQStack_4c,"://AE4i/tabbar_phone_nor.png");
    QPixmap::QPixmap(aQStack_30,aQStack_4c,0);
    QGraphicsPixmapItem::setPixmap(pQVar1);
    break;
  case 2:
    pQVar1 = *(QPixmap **)(this + 0x660);
    if (param_2) {
      QString::QString(aQStack_50,"://AE4i/tabbar_music_sel.png");
      QPixmap::QPixmap(aQStack_48,aQStack_50,0);
      QGraphicsPixmapItem::setPixmap(pQVar1);
      goto LAB_000bee64;
    }
    QString::QString(aQStack_4c,"://AE4i/tabbar_music_nor.png");
    QPixmap::QPixmap(aQStack_30,aQStack_4c,0);
    QGraphicsPixmapItem::setPixmap(pQVar1);
    break;
  case 3:
    pQVar1 = *(QPixmap **)(this + 0x668);
    if (param_2) {
      QString::QString(aQStack_50,"://AE4i/tabbar_zeeho_sel.png");
      QPixmap::QPixmap(aQStack_48,aQStack_50,0);
      QGraphicsPixmapItem::setPixmap(pQVar1);
      goto LAB_000bee64;
    }
    QString::QString(aQStack_4c,"://AE4i/tabbar_zeeho_nor.png");
    QPixmap::QPixmap(aQStack_30,aQStack_4c,0);
    QGraphicsPixmapItem::setPixmap(pQVar1);
    break;
  case 4:
    pQVar1 = *(QPixmap **)(this + 0x670);
    if (param_2) {
      QString::QString(aQStack_50,"://AE4i/tabbar_settings_sel.png");
      QPixmap::QPixmap(aQStack_48,aQStack_50,0);
      QGraphicsPixmapItem::setPixmap(pQVar1);
      goto LAB_000bee64;
    }
    QString::QString(aQStack_4c,"://AE4i/tabbar_settings_nor.png");
    QPixmap::QPixmap(aQStack_30,aQStack_4c,0);
    QGraphicsPixmapItem::setPixmap(pQVar1);
    break;
  default:
    goto switchD_000bec5c_default;
  }
  this_00 = aQStack_4c;
  QPixmap::~QPixmap(aQStack_30);
LAB_000bee5c:
  QString::~QString(this_00);
switchD_000bec5c_default:
  return;
}
