// 功能：QGraphicsItem：设置 AcceptHoverEvents。
// 名称：setAcceptHoverEvents
// 地址：0x41954f36
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::setAcceptHoverEvents(bool) */

void __thiscall QGraphicsItem::setAcceptHoverEvents(QGraphicsItem *this,bool param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;

  iVar2 = *(int *)(this + 4);
  if (-((int)((uint)*(byte *)(iVar2 + 0xa5) << 0x1d) >> 0x1f) != (uint)param_1) {
    uVar3 = *(byte *)(iVar2 + 0xa5) & 0xfffffffb | (uint)param_1 << 2;
    *(char *)(iVar2 + 0xa5) = (char)uVar3;
    if (((int)(uVar3 << 0x1d) < 0) && (*(int *)(iVar2 + 0x3c) != 0)) {
      iVar2 = *(int *)(*(int *)(iVar2 + 0x3c) + 4);
      bVar1 = *(byte *)(iVar2 + 0x69);
      if ((int)((uint)bVar1 << 0x1b) < 0) {
        *(byte *)(iVar2 + 0x69) = bVar1 & 0xef;
        FUN_41967b64();
        return;
      }
    }
  }
  return;
}
