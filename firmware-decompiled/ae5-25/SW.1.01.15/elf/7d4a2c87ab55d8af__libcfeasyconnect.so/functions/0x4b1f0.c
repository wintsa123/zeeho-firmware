// 功能：DashTheme01 ShowPhone 中可见显示图形项、隐藏图形项、写入图形文本。
// 名称：ShowPhone
// 地址：0x4b1f0
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::ShowPhone(int, QString, QString) */

void DashTheme01::ShowPhone(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  QString *pQVar3;
  float fVar4;
  QFontMetrics aQStack_34 [4];
  QString aQStack_30 [4];
  undefined4 local_2c;
  QFont aQStack_28 [8];

  QString::QString((QString *)&local_2c,"Alibaba PuHuiTi");
  FUN_0004a980(aQStack_28,(QString *)&local_2c,0x18);
  QString::~QString((QString *)&local_2c);
  QFontMetrics::QFontMetrics(aQStack_34,aQStack_28);
  iVar1 = QFontMetrics::width((QString *)aQStack_34,(int)param_3);
  if (0xd8 < iVar1) {
    QFontMetrics::elidedText((QString *)&local_2c,aQStack_34,param_3,1,0xd5,0);
    uVar2 = *param_3;
    *param_3 = local_2c;
    local_2c = uVar2;
    QString::~QString((QString *)&local_2c);
  }
  if (param_2 - 3U < 2) {
    QGraphicsItem::show(*(QGraphicsItem **)(param_1 + 0x1e8));
    QGraphicsItem::hide(*(QGraphicsItem **)(param_1 + 0x1ec));
    QGraphicsItem::show((QGraphicsItem *)(*(int *)(param_1 + 500) + 8));
    QGraphicsTextItem::setPlainText(*(QString **)(param_1 + 500));
    QGraphicsItem::hide((QGraphicsItem *)(*(int *)(param_1 + 0x1f8) + 8));
    QGraphicsItem::setPos(734.0,126.0);
    fVar4 = 127.0;
  }
  else {
    if (param_2 != 5) goto LAB_0004b2b0;
    Api_BtPhone::getInstance();
    QGraphicsItem::hide(*(QGraphicsItem **)(param_1 + 0x1e8));
    QGraphicsItem::show(*(QGraphicsItem **)(param_1 + 0x1ec));
    QGraphicsItem::show((QGraphicsItem *)(*(int *)(param_1 + 500) + 8));
    QGraphicsTextItem::setPlainText(*(QString **)(param_1 + 500));
    QGraphicsItem::show((QGraphicsItem *)(*(int *)(param_1 + 0x1f8) + 8));
    pQVar3 = *(QString **)(param_1 + 0x1f8);
    Api_BtPhone::api_getCalltime();
    QString::right((int)&local_2c);
    QGraphicsTextItem::setPlainText(pQVar3);
    QString::~QString((QString *)&local_2c);
    QString::~QString(aQStack_30);
    QGraphicsItem::setPos(734.0,158.0);
    fVar4 = 159.0;
  }
  QGraphicsItem::setPos(786.0,fVar4);
LAB_0004b2b0:
  QFontMetrics::~QFontMetrics(aQStack_34);
  QFont::~QFont(aQStack_28);
  return;
}
