// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QGraphicsItem::prepareGeometryChange、FUN_41976eec，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41976a74
// 地址：0x41976a74
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41976a74(int param_1,QGraphicsItem *param_2)

{
  QGraphicsItem *this;
  int iVar1;
  undefined4 local_14;

  this = *(QGraphicsItem **)(param_1 + 0x40);
  if (this != param_2) {
    if (this != (QGraphicsItem *)0x0) {
      local_14 = *(undefined4 *)(param_1 + 4);
      iVar1 = *(int *)(this + 4);
      QGraphicsItem::prepareGeometryChange(this);
      FUN_41976eec(*(int *)(iVar1 + 0x48) + 0x3c,&local_14);
      *(byte *)(iVar1 + 0xaa) = *(byte *)(iVar1 + 0xaa) | 0x10;
    }
    *(QGraphicsItem **)(param_1 + 0x40) = param_2;
  }
  return;
}
