// 功能：实现 allocStyleOptionsArray：初始化、分配或创建对象并建立所需关联；调用 QGraphicsViewPrivate::allocStyleOptionsArray、FUN_4197cbf0、FUN_4197cd54、operator_new__、QStyleOptionGraphicsItem::QStyleOptionGraphicsItem，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：allocStyleOptionsArray
// 地址：0x41978796
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsViewPrivate::allocStyleOptionsArray(int) */

QStyleOptionGraphicsItem * __thiscall
QGraphicsViewPrivate::allocStyleOptionsArray(QGraphicsViewPrivate *this,int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  QStyleOptionGraphicsItem *this_00;

  if ((((byte)this[0x195] & 4) == 0) &&
     (param_1 <= (int)(*(uint *)(*(int *)(this + 0x2c4) + 8) & 0x7fffffff))) {
    if (*(int *)(*(int *)(this + 0x2c4) + 4) < param_1) {
      FUN_4197cbf0(this + 0x2c4);
    }
    this[0x195] = (QGraphicsViewPrivate)((byte)this[0x195] | 4);
    FUN_4197cd54(this + 0x2c4);
    return (QStyleOptionGraphicsItem *)
           (*(int *)(this + 0x2c4) + *(int *)(*(int *)(this + 0x2c4) + 0xc));
  }
  if ((uint)param_1 < 0x1642c86) {
    uVar1 = param_1 * 0x5c + 8;
  }
  else {
    uVar1 = 0xffffffff;
  }
  puVar2 = operator_new__(uVar1);
  *puVar2 = 0x5c;
  puVar2[1] = param_1;
  this_00 = (QStyleOptionGraphicsItem *)(puVar2 + 2);
  while (param_1 = param_1 + -1, -1 < param_1) {
    QStyleOptionGraphicsItem::QStyleOptionGraphicsItem(this_00);
    this_00 = this_00 + 0x5c;
  }
  return (QStyleOptionGraphicsItem *)(puVar2 + 2);
}
