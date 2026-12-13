// 功能：功能未能确认；可见对 QGraphicsLayoutItem::sizePolicy 的调用。
// 名称：FUN_41980e4c
// 地址：0x41980e4c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41980e4c(int param_1,int param_2)

{
  uint uVar1;

  uVar1 = QGraphicsLayoutItem::sizePolicy(*(QGraphicsLayoutItem **)(param_1 + 0x20));
  if (param_2 == 1) {
    uVar1 = (uVar1 & 0xfffff) >> 0x10;
  }
  else {
    uVar1 = (uVar1 & 0xffffff) >> 0x14;
  }
  return uVar1;
}
