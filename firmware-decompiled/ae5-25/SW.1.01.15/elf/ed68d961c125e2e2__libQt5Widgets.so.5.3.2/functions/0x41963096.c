// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QGraphicsLayoutItem::isLayout、QGraphicsLayoutItem::graphicsItem、QGraphicsItem::parentItem、QGraphicsItem::setParentItem，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41963096
// 地址：0x41963096
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41963096(int param_1,QGraphicsItem *param_2)

{
  int iVar1;
  QGraphicsLayoutItem *this;
  int iVar2;
  QGraphicsItem *this_00;
  QGraphicsItem *pQVar3;
  int iVar4;
  int *piVar5;

  piVar5 = *(int **)(param_1 + 0x5c);
  iVar1 = (**(code **)(*piVar5 + 0x20))(piVar5);
  for (iVar4 = 0; iVar4 < iVar1; iVar4 = iVar4 + 1) {
    this = (QGraphicsLayoutItem *)(**(code **)(*piVar5 + 0x24))(piVar5,iVar4);
    if (this != (QGraphicsLayoutItem *)0x0) {
      iVar2 = QGraphicsLayoutItem::isLayout(this);
      if (iVar2 == 0) {
        this_00 = (QGraphicsItem *)QGraphicsLayoutItem::graphicsItem(this);
        if ((this_00 != (QGraphicsItem *)0x0) &&
           (pQVar3 = (QGraphicsItem *)QGraphicsItem::parentItem(this_00), param_2 != pQVar3)) {
          QGraphicsItem::setParentItem(this_00,param_2);
        }
      }
      else {
        FUN_41963096(*(undefined4 *)(this + 4),param_2);
      }
    }
  }
  return;
}
