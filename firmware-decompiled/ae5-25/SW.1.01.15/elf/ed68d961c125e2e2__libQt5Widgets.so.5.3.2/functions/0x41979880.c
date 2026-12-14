// 功能：实现 itemAt：处理相关业务逻辑；调用 QGraphicsView::itemAt、FUN_4186e0fe、items、FUN_419609da、FUN_4195fe68，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：itemAt
// 地址：0x41979880
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::itemAt(QPoint const&) const */

undefined4 QGraphicsView::itemAt(QPoint *param_1)

{
  int iVar1;
  int in_r1;
  undefined4 uVar2;
  int local_1c [2];

  local_1c[0] = in_r1;
  iVar1 = FUN_4186e0fe(*(int *)(param_1 + 4) + 0x29c);
  uVar2 = 0;
  if (iVar1 != 0) {
    items((QPoint *)local_1c);
    if (*(int *)(local_1c[0] + 0xc) == *(int *)(local_1c[0] + 8)) {
      uVar2 = 0;
    }
    else {
      FUN_419609da((QPoint *)local_1c);
      uVar2 = *(undefined4 *)(local_1c[0] + *(int *)(local_1c[0] + 8) * 4 + 0x10);
    }
    FUN_4195fe68((QPoint *)local_1c);
  }
  return uVar2;
}
