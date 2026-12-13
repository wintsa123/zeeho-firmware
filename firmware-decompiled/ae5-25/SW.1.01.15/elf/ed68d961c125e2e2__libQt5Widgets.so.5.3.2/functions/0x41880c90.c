// 功能：QWidgetPrivate：设置 DirtyOpaqueRegion。
// 名称：setDirtyOpaqueRegion
// 地址：0x41880c90
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::setDirtyOpaqueRegion() */

void __thiscall QWidgetPrivate::setDirtyOpaqueRegion(QWidgetPrivate *this)

{
  int iVar1;

  while( true ) {
    iVar1 = *(int *)(this + 4);
    this[0xfe] = (QWidgetPrivate)((byte)this[0xfe] | 1);
    invalidateGraphicsEffectsRecursively(this);
    if (*(int *)(*(int *)(iVar1 + 0x14) + 8) << 0x1f < 0) {
      return;
    }
    iVar1 = *(int *)(*(int *)(iVar1 + 4) + 8);
    if (iVar1 == 0) break;
    this = *(QWidgetPrivate **)(iVar1 + 4);
    if ((int)((uint)(byte)this[0xfe] << 0x1f) < 0) {
      return;
    }
  }
  return;
}
