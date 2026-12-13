// 功能：QGraphicsItem：设置 AcceptedMouseButtons。
// 名称：setAcceptedMouseButtons
// 地址：0x41955130
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::setAcceptedMouseButtons(QFlags<Qt::MouseButton>) */

void __thiscall QGraphicsItem::setAcceptedMouseButtons(QGraphicsItem *this,uint param_2)

{
  QGraphicsItem *pQVar1;

  if ((*(byte *)(*(int *)(this + 4) + 0xa4) & 0x1f) != param_2) {
    if ((((param_2 == 0) && (*(int *)(*(int *)(this + 4) + 0x3c) != 0)) &&
        (pQVar1 = (QGraphicsItem *)QGraphicsScene::mouseGrabberItem(), this == pQVar1)) &&
       ((int)((uint)*(byte *)(*(int *)(*(int *)(*(int *)(this + 4) + 0x3c) + 4) + 0x69) << 0x1c) < 0
       )) {
      ungrabMouse();
    }
    *(byte *)(*(int *)(this + 4) + 0xa4) =
         *(byte *)(*(int *)(this + 4) + 0xa4) & 0xe0 | (byte)param_2 & 0x1f;
  }
  return;
}
