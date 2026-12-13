// 功能：QListView：设置 Movement。
// 名称：setMovement
// 地址：0x419303da
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::setMovement(QListView::Movement) */

void QListView::setMovement
               (QAbstractItemView *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  *(int *)(iVar1 + 0x2b4) = param_2;
  *(byte *)(iVar1 + 0x2c4) = *(byte *)(iVar1 + 0x2c4) | 0x10;
  QAbstractItemView::setDragEnabled(param_1,param_2 != 0);
  QWidget::setAcceptDrops(*(QWidget **)(iVar1 + 0x150),param_2 != 0);
  FUN_41924a50(iVar1,0,extraout_r2,param_4);
  return;
}
