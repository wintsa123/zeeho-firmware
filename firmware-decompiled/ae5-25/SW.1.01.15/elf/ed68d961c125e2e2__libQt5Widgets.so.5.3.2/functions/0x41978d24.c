// 功能：功能未能确认；可见对 QGraphicsScene::items 的调用。
// 名称：items
// 地址：0x41978d24
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::items() const */

void QGraphicsView::items(void)

{
  undefined4 *in_r0;
  int iVar1;
  int in_r1;

  iVar1 = FUN_4186e0fe(*(int *)(in_r1 + 4) + 0x29c);
  if (iVar1 == 0) {
    *in_r0 = &QListData::shared_null;
  }
  else {
    QGraphicsScene::items();
  }
  return;
}
