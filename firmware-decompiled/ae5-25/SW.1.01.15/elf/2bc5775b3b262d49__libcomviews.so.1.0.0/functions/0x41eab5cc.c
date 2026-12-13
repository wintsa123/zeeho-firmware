// 功能：析构 QrScene 对象。
// 名称：~QrScene
// 地址：0x41eab5cc
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QrScene::~QrScene() */

QrScene * __thiscall QrScene::~QrScene(QrScene *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)this = &PTR_metaObject_41f05c48;
  *(undefined ***)(this + 8) = &PTR__QrScene_41f05d18;
  local_24 = 1;
  uStack_20 = 0x1b;
  local_1c = "qrcode/qrscene.cpp";
  local_18 = "virtual QrScene::~QrScene()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[qrscene]");
  QDebug::operator<<(pQVar1,"~QrScene");
  QDebug::~QDebug(aQStack_28);
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x18),0x14);
    *(undefined4 *)(this + 0x18) = 0;
  }
  QPixmap::~QPixmap((QPixmap *)(this + 0x4c));
  QPixmap::~QPixmap((QPixmap *)(this + 0x34));
  QPalette::~QPalette((QPalette *)(this + 0x2c));
  QPalette::~QPalette((QPalette *)(this + 0x24));
  QFont::~QFont((QFont *)(this + 0x1c));
  QWidget::~QWidget((QWidget *)this);
  return this;
}
