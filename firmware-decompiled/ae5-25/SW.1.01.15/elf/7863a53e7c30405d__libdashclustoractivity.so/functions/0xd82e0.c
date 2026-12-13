// 功能：功能未能确认；平台主题 NormalSence_ctrl 中可见停止定时器。
// 名称：NormalSence_ctrl
// 地址：0xd82e0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::NormalSence_ctrl(bool) */

void platformtheme::NormalSence_ctrl(bool param_1)

{
  platformtheme *this;
  int in_r1;
  QString *pQVar1;
  platformtheme *appStack_20 [3];

  this = (platformtheme *)(uint)param_1;
  this[0x604] = SUB41(in_r1,0);
  if (*(int *)(this + 0x1e4) != 0) {
    appStack_20[0] = this;
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20,this + 0x428);
    setVisibleSenceItem(this,(QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20,this + 0x400);
    setVisibleSenceItem(this,(QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20,this + 0x430);
    setVisibleSenceItem(this,(QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20,this + 0x438);
    setVisibleSenceItem(this,(QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20,this + 0x420);
    setVisibleSenceItem(this,(QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20,this + 0x428);
    setVisibleSenceItem(this,(QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20,this + 0x3b8);
    setVisibleSenceItem(this,(QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20,this + 0x410);
    setVisibleSenceItem(this,(QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20,this + 0x418);
    setVisibleSenceItem(this,(QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<QGraphicsTextItem>::QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)appStack_20,this + 0xb4);
    setVisibleSenceItem(this,(QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<QGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)appStack_20);
    QSharedPointer<QGraphicsTextItem>::QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)appStack_20,this + 0xbc);
    setVisibleSenceItem(this,(QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<QGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)appStack_20);
    QSharedPointer<QGraphicsTextItem>::QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)appStack_20,this + 0xc4);
    setVisibleSenceItem(this,(QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<QGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20,this + 0x74);
    setVisibleSenceItem(this,(QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<QGraphicsTextItem>::QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)appStack_20,this + 0xcc);
    setVisibleSenceItem(this,(QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<QGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)appStack_20);
    QSharedPointer<QGraphicsTextItem>::QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)appStack_20,this + 0xac);
    setVisibleSenceItem(this,(QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<QGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)appStack_20);
    if (in_r1 == 0) {
      QGraphicsScene::removeItem(*(QGraphicsItem **)(this + 0x1e4));
    }
    else {
      QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x1e4));
    }
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20,this + 0x440);
    setVisibleSenceItem(this,(QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20,this + 0x124);
    setVisibleSenceItem(this,(QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20,this + 0x448);
    setVisibleSenceItem(this,(QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    if (in_r1 == 0) {
      QTimer::stop();
      PgearUiSheet();
      pQVar1 = *(QString **)(this + 0x1ec);
      QString::QString((QString *)appStack_20,"background: black;");
      QWidget::setStyleSheet(pQVar1);
      QString::~QString((QString *)appStack_20);
    }
    else {
      pQVar1 = *(QString **)(this + 0x1ec);
      if (this[0x301] == (platformtheme)0x0) {
        QString::QString((QString *)appStack_20,"background: transparent;");
        QWidget::setStyleSheet(pQVar1);
      }
      else {
        QString::QString((QString *)appStack_20,"background: black;");
        QWidget::setStyleSheet(pQVar1);
      }
      QString::~QString((QString *)appStack_20);
      if ((*(uint *)(this + 0x574) & 0xfffffffd) == 1) {
        INFOobj_show(this,*(undefined4 *)(this + 0x584));
        DashUiSheet(this);
      }
      else {
        PgearUiSheet();
      }
    }
    slot_delayUpdateGear(this);
  }
  return;
}
