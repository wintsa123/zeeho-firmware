// 功能：实现 activeWindow：处理相关业务逻辑；调用 QGraphicsScene::activeWindow、QGraphicsItem::isWindow，根据条件分支处理，返回处理结果。
// 名称：activeWindow
// 地址：0x4196702a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::activeWindow() const */

int __thiscall QGraphicsScene::activeWindow(QGraphicsScene *this)

{
  QGraphicsItem *this_00;
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  this_00 = *(QGraphicsItem **)(iVar2 + 0xb8);
  if (((this_00 == (QGraphicsItem *)0x0) || (iVar1 = QGraphicsItem::isWindow(this_00), iVar1 == 0))
     || (iVar2 = *(int *)(iVar2 + 0xb8), iVar2 == 0)) {
    iVar2 = 0;
  }
  else {
    iVar2 = iVar2 + -8;
  }
  return iVar2;
}
