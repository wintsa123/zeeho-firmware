// 功能：功能未能确认；可见对 QGraphicsItem::parentItem 的调用。
// 名称：FUN_41966bb8
// 地址：0x41966bb8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41966bb8(undefined4 param_1,QGraphicsItem *param_2,undefined4 param_3)

{
  QGraphicsItem *this;
  int iVar1;

  if ((param_2 != (QGraphicsItem *)0x0) &&
     ((int)((uint)*(byte *)(*(int *)(param_2 + 4) + 0xa6) << 0x1c) < 0)) {
    this = param_2;
    while (this = (QGraphicsItem *)QGraphicsItem::parentItem(this), this != (QGraphicsItem *)0x0) {
      if (((int)((uint)*(byte *)(*(int *)(this + 4) + 0xab) << 0x1b) < 0) &&
         (iVar1 = (**(code **)(*(int *)this + 0x30))(this,param_2,param_3), iVar1 != 0)) {
        return iVar1;
      }
      if (-1 < (int)((uint)*(byte *)(*(int *)(this + 4) + 0xa6) << 0x1c)) {
        return 0;
      }
    }
  }
  return 0;
}
