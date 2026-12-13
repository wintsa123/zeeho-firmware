// 功能：QGraphicsSceneResizeEvent：设置 OldSize。
// 名称：setOldSize
// 地址：0x41975252
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneResizeEvent::setOldSize(QSizeF const&) */

void __thiscall
QGraphicsSceneResizeEvent::setOldSize(QGraphicsSceneResizeEvent *this,QSizeF *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 0xc);
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar2 + 0x10) = uVar1;
  return;
}
