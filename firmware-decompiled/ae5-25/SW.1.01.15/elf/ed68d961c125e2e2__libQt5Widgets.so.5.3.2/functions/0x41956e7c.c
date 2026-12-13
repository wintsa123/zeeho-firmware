// 功能：功能未能确认；可见对 invalidateDepthRecursively 的调用。
// 名称：invalidateDepthRecursively
// 地址：0x41956e7c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::invalidateDepthRecursively() */

void __thiscall QGraphicsItemPrivate::invalidateDepthRecursively(QGraphicsItemPrivate *this)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if (*(int *)(this + 0x84) != -1) {
    *(undefined4 *)(this + 0x84) = 0xffffffff;
    for (iVar3 = 0; iVar1 = FUN_4195fee0(this + 0x44), iVar3 < iVar1; iVar3 = iVar3 + 1) {
      piVar2 = (int *)FUN_4195ff1a(this + 0x44,iVar3);
      invalidateDepthRecursively(*(QGraphicsItemPrivate **)(*piVar2 + 4));
    }
  }
  return;
}
