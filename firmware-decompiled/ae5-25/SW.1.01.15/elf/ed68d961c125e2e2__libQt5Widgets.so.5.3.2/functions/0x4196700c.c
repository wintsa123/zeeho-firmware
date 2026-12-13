// 功能：功能未能确认；可见对 isActive 的调用。
// 名称：focusItem
// 地址：0x4196700c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::focusItem() const */

undefined4 __thiscall QGraphicsScene::focusItem(QGraphicsScene *this)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  iVar1 = isActive(this);
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)(iVar3 + 0xb0);
  }
  else {
    uVar2 = *(undefined4 *)(iVar3 + 0xa8);
  }
  return uVar2;
}
