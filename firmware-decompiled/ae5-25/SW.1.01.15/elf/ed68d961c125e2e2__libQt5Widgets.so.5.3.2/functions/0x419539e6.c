// 功能：实现 alignment：处理相关业务逻辑；调用 QGraphicsGridLayout::alignment、FUN_41980e90，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：alignment
// 地址：0x419539e6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsGridLayout::alignment(QGraphicsLayoutItem*) const */

undefined4 QGraphicsGridLayout::alignment(QGraphicsLayoutItem *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_41980e90(*(int *)(param_1 + 4) + 0x8c);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x1c);
  }
  return uVar2;
}
