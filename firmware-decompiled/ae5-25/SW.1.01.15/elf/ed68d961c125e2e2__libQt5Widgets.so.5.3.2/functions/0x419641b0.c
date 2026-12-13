// 功能：功能未能确认；函数体调用了 FUN_41980e90。
// 名称：alignment
// 地址：0x419641b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLinearLayout::alignment(QGraphicsLayoutItem*) const */

undefined4 QGraphicsLinearLayout::alignment(QGraphicsLayoutItem *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_41980e90(*(int *)(param_1 + 4) + 0x90);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x1c);
  }
  return uVar2;
}
