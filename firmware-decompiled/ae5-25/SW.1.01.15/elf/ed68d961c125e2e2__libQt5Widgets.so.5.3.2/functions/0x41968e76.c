// 功能：QGraphicsScene：清除 Selection。
// 名称：clearSelection
// 地址：0x41968e76
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::clearSelection() */

void QGraphicsScene::clearSelection(void)

{
  QGraphicsScene *in_r0;
  int iVar1;
  int in_r1;
  int in_r2;
  int iVar2;
  int iVar3;
  QGraphicsItem *this;
  undefined4 local_30;
  int local_2c;
  int local_28 [2];

  iVar2 = *(int *)(in_r0 + 4);
  *(int *)(iVar2 + 0x84) = *(int *)(iVar2 + 0x84) + 1;
  iVar3 = *(int *)(*(int *)(iVar2 + 0x88) + 0xc);
  local_2c = in_r1;
  local_28[0] = in_r2;
  FUN_41960ef4(&local_30,(int *)(iVar2 + 0x88));
  while (iVar1 = FUN_419705e8(&local_30), iVar1 != 0) {
    this = *(QGraphicsItem **)(local_28[0] + 8);
    for (; local_2c != 0; local_2c = local_2c + -1) {
      QGraphicsItem::setSelected(this,false);
    }
    FUN_41970a86(local_28);
  }
  FUN_419600fc(&local_30);
  local_30 = *(undefined4 *)(iVar2 + 0x88);
  *(undefined4 **)(iVar2 + 0x88) = &QHashData::shared_null;
  FUN_419600fc(&local_30);
  iVar1 = *(int *)(iVar2 + 0x84) + -1;
  *(int *)(iVar2 + 0x84) = iVar1;
  if ((iVar1 == 0) && (iVar3 != 0)) {
    selectionChanged(in_r0);
  }
  return;
}
