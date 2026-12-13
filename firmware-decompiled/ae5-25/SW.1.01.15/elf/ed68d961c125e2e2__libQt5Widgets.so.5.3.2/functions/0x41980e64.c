// 功能：功能未能确认；可见对 QGraphicsLayoutItem::sizePolicy、QSizePolicy::controlType 的调用。
// 名称：FUN_41980e64
// 地址：0x41980e64
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41980e64(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_c;
  undefined4 uStack_8;

  local_c = param_2;
  uStack_8 = param_3;
  local_c = QGraphicsLayoutItem::sizePolicy(*(QGraphicsLayoutItem **)(param_1 + 0x20));
  QSizePolicy::controlType((QSizePolicy *)&local_c);
  return;
}
