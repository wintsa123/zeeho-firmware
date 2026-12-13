// 功能：功能未能确认；可见对 QFocusEvent::reason、setFocusItem 的调用。
// 名称：focusInEvent
// 地址：0x4196b330
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::focusInEvent(QFocusEvent*) */

void __thiscall QGraphicsScene::focusInEvent(QGraphicsScene *this,QFocusEvent *param_1)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  int iVar4;

  iVar4 = *(int *)(this + 4);
  *(byte *)(iVar4 + 0x69) = *(byte *)(iVar4 + 0x69) | 4;
  iVar1 = QFocusEvent::reason();
  bVar3 = true;
  if (iVar1 != 1) {
    if (iVar1 != 2) {
      iVar1 = *(int *)(iVar4 + 0xb0);
      if (iVar1 == 0) {
        return;
      }
      uVar2 = QFocusEvent::reason();
      setFocusItem(this,iVar1,uVar2);
      return;
    }
    bVar3 = false;
  }
  iVar1 = focusNextPrevChild(this,bVar3);
  if (iVar1 == 0) {
    param_1[10] = (QFocusEvent)((byte)param_1[10] & 0xfb);
  }
  return;
}
