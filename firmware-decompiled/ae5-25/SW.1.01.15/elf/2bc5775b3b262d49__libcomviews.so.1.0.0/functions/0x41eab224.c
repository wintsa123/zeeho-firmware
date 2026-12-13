// 功能：QrScene：初始化 ui_bg。
// 名称：init_ui_bg
// 地址：0x41eab224
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QrScene::init_ui_bg() */

void QrScene::init_ui_bg(void)

{
  int in_r0;
  QString aQStack_14 [4];

  QString::QString(aQStack_14,&DAT_41eb3592);
  QPixmap::load(in_r0 + 0x34,aQStack_14,0);
  QString::~QString(aQStack_14);
  QLabel::setPixmap((QPixmap *)**(undefined4 **)(in_r0 + 0x18));
  QString::QString(aQStack_14,&DAT_41eb35af);
  QPixmap::load(in_r0 + 0x4c,aQStack_14,0);
  QString::~QString(aQStack_14);
  QLabel::setPixmap(*(QPixmap **)(*(int *)(in_r0 + 0x18) + 0x10));
  return;
}
