// 功能：DashTheme01 ShowMusic（音乐） 中可见显示图形项、写入图形文本。
// 名称：ShowMusic
// 地址：0x4acb4
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::ShowMusic(QString) */

void DashTheme01::ShowMusic(int param_1)

{
  QGraphicsItem::show(*(QGraphicsItem **)(param_1 + 0x1f0));
  QGraphicsItem::show((QGraphicsItem *)(*(int *)(param_1 + 0x1fc) + 8));
  QGraphicsTextItem::setPlainText(*(QString **)(param_1 + 0x1fc));
  return;
}
