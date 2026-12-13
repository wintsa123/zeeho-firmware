// 功能：功能未能确认；函数体调用了 FUN_4195ffe2。
// 名称：group
// 地址：0x41957c98
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::group() const */

int __thiscall QGraphicsItem::group(QGraphicsItem *this)

{
  int iVar1;

  if ((int)((uint)*(byte *)(*(int *)(this + 4) + 0xa5) << 0x1b) < 0) {
    do {
      this = *(QGraphicsItem **)(*(int *)(this + 4) + 0x40);
      if (this == (QGraphicsItem *)0x0) goto LAB_41957cb8;
      iVar1 = FUN_4195ffe2(this);
    } while (iVar1 == 0);
  }
  else {
LAB_41957cb8:
    iVar1 = 0;
  }
  return iVar1;
}
