// 功能：析构 platformtheme 对象。
// 名称：~platformtheme
// 地址：0xd2690
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::~platformtheme() */

platformtheme * __thiscall platformtheme::~platformtheme(platformtheme *this)

{
  *(undefined ***)this = &PTR_metaObject_02127f2c;
  *(undefined **)(this + 8) = &DAT_0212843c;
  QPixmap::~QPixmap((QPixmap *)(this + 0x624));
  QPixmap::~QPixmap((QPixmap *)(this + 0x60c));
  QString::~QString((QString *)(this + 0x608));
  QString::~QString((QString *)(this + 0x5d0));
  QString::~QString((QString *)(this + 0x5c8));
  QString::~QString((QString *)(this + 0x5c4));
  QTimer::~QTimer((QTimer *)(this + 0x4d0));
  QTimer::~QTimer((QTimer *)(this + 0x4b8));
  QTimer::~QTimer((QTimer *)(this + 0x4a0));
  QTimer::~QTimer((QTimer *)(this + 0x488));
  QTimer::~QTimer((QTimer *)(this + 0x470));
  QTimer::~QTimer((QTimer *)(this + 0x458));
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)(this + 0x450));
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)(this + 0x448));
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)(this + 0x440));
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)(this + 0x438));
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)(this + 0x430));
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)(this + 0x428));
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)(this + 0x420));
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)(this + 0x418));
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)(this + 0x410));
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)(this + 0x408));
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)(this + 0x400));
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)(this + 0x3f8));
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)(this + 0x3f0));
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)(this + 1000));
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)(this + 0x3e0));
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)(this + 0x3d8));
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)(this + 0x3d0));
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)(this + 0x3c8));
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)(this + 0x3c0));
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)(this + 0x3b8));
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)(this + 0x3ac));
  QPixmap::~QPixmap((QPixmap *)(this + 0x394));
  QPixmap::~QPixmap((QPixmap *)(this + 0x37c));
  QPixmap::~QPixmap((QPixmap *)(this + 0x364));
  QPixmap::~QPixmap((QPixmap *)(this + 0x34c));
  QPixmap::~QPixmap((QPixmap *)(this + 0x334));
  QPixmap::~QPixmap((QPixmap *)(this + 0x31c));
  QPixmap::~QPixmap((QPixmap *)(this + 0x304));
  QFont::~QFont((QFont *)(this + 0x2f4));
  QTimer::~QTimer((QTimer *)(this + 0x2dc));
  QList<QSharedPointer<ClipQGraphicsTextItem>>::~QList
            ((QList<QSharedPointer<ClipQGraphicsTextItem>> *)(this + 0x2d8));
  QList<QSharedPointer<ClipQGraphicsTextItem>>::~QList
            ((QList<QSharedPointer<ClipQGraphicsTextItem>> *)(this + 0x2d4));
  QList<QSharedPointer<ClipQGraphicsTextItem>>::~QList
            ((QList<QSharedPointer<ClipQGraphicsTextItem>> *)(this + 0x2d0));
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x2b4));
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x2ac));
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x2a4));
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x29c));
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x294));
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x28c));
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x284));
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x27c));
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x274));
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x26c));
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x264));
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x25c));
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x254));
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x24c));
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x244));
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x23c));
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x234));
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x22c));
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x224));
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x21c));
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x214));
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x20c));
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x204));
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x1fc));
  QSharedPointer<QGraphicsView>::~QSharedPointer((QSharedPointer<QGraphicsView> *)(this + 0x1ec));
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)(this + 0x1e4));
  BaseTheme::~BaseTheme((BaseTheme *)this);
  return this;
}
