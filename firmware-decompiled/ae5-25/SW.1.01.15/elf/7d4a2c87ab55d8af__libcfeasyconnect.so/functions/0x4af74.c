// 功能：DashTheme01 HideMusic（音乐） 中可见隐藏图形项、写入图形文本。
// 名称：HideMusic
// 地址：0x4af74
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::HideMusic() */

void DashTheme01::HideMusic(void)

{
  int in_r0;
  QString *pQVar1;
  QString aQStack_14 [4];

  QGraphicsItem::hide(*(QGraphicsItem **)(in_r0 + 0x1f0));
  pQVar1 = *(QString **)(in_r0 + 0x1fc);
  QString::QString(aQStack_14,"");
  QGraphicsTextItem::setPlainText(pQVar1);
  QString::~QString(aQStack_14);
  QGraphicsItem::hide((QGraphicsItem *)(*(int *)(in_r0 + 0x1fc) + 8));
  return;
}
