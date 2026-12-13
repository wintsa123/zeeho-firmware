// 功能：QGraphicsSceneResizeEvent：设置 NewSize。
// 名称：setNewSize
// 地址：0x41975278
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneResizeEvent::setNewSize(QSizeF const&) */

void __thiscall
QGraphicsSceneResizeEvent::setNewSize(QGraphicsSceneResizeEvent *this,QSizeF *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 0xc);
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar2 + 0x18) = uVar1;
  return;
}
