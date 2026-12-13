// 功能：QWidgetPrivate：更新 FocusChild。
// 名称：updateFocusChild
// 地址：0x41880fe4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::updateFocusChild() */

void __thiscall QWidgetPrivate::updateFocusChild(QWidgetPrivate *this)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  iVar1 = FUN_4188ab80(iVar3);
  if (iVar1 == 0) {
    iVar1 = iVar3;
    while (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 4);
      iVar1 = *(int *)(iVar1 + 0x14);
      *(int *)(iVar2 + 0x4c) = iVar3;
      if (*(int *)(iVar1 + 8) << 0x1f < 0) {
        return;
      }
      iVar1 = *(int *)(iVar2 + 8);
    }
  }
  else {
    iVar1 = iVar3;
    while ((iVar1 != 0 && (iVar2 = FUN_4188ab80(iVar1), iVar2 != 0))) {
      iVar2 = *(int *)(iVar1 + 4);
      iVar1 = *(int *)(*(int *)(iVar1 + 0x14) + 8);
      *(int *)(iVar2 + 0x4c) = iVar3;
      if (iVar1 << 0x1f < 0) {
        return;
      }
      iVar1 = *(int *)(iVar2 + 8);
    }
  }
  return;
}
