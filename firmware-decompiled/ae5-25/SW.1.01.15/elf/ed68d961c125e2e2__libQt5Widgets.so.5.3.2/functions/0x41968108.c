// 功能：实现 invalidate：处理相关业务逻辑；调用 QGraphicsScene::invalidate、views、FUN_41960af2、FUN_41891120、FUN_4196007a，包含循环遍历，返回处理结果。
// 名称：invalidate
// 地址：0x41968108
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::invalidate(QRectF const&, QFlags<QGraphicsScene::SceneLayer>) */

void __thiscall QGraphicsScene::invalidate(QGraphicsScene *this,QRectF *param_1,undefined4 param_3)

{
  int iVar1;
  QGraphicsView *pQVar2;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  int local_24;
  undefined4 *local_20;

  views();
  FUN_41960af2(auStack_28,auStack_2c);
  FUN_41891120(auStack_2c);
  while (iVar1 = FUN_4196007a(auStack_28), iVar1 != 0) {
    pQVar2 = (QGraphicsView *)*local_20;
    for (; local_24 != 0; local_24 = local_24 + -1) {
      QGraphicsView::invalidateScene(pQVar2,param_1,param_3);
    }
    local_20 = local_20 + 1;
  }
  FUN_41891120(auStack_28);
  update(this,param_1);
  return;
}
