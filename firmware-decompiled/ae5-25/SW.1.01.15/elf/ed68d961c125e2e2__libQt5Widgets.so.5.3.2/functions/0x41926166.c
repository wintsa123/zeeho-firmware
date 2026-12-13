// 功能：功能未能确认；可见将 0xffffffff 写入 param_1 偏移 4 处的操作。
// 名称：sizeHintForIndex
// 地址：0x41926166
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::sizeHintForIndex(QModelIndex const&) const */

QModelIndex * QAbstractItemView::sizeHintForIndex(QModelIndex *param_1)

{
  int iVar1;
  int *piVar2;
  int in_r1;
  int iVar3;
  code *pcVar4;
  undefined1 auStack_9c [132];

  iVar3 = *(int *)(in_r1 + 4);
  iVar1 = FUN_41923bca(iVar3 + 0x18c);
  if ((iVar1 == 0) || (iVar1 = FUN_4186e0fe(iVar3 + 400), iVar1 == 0)) {
    *(undefined4 *)param_1 = 0xffffffff;
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
  }
  else {
    piVar2 = (int *)FUN_419299d2(iVar3);
    pcVar4 = *(code **)(*piVar2 + 0x34);
    FUN_41924586(auStack_9c,iVar3);
    (*pcVar4)(param_1,piVar2,auStack_9c);
    FUN_418a7cdc(auStack_9c);
  }
  return param_1;
}
