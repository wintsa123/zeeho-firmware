// 功能：功能未能确认；可见对 paintOnScreen、maybeBackingStore 的调用。
// 名称：syncBackingStore
// 地址：0x4188114a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::syncBackingStore() */

void QWidgetPrivate::syncBackingStore(void)

{
  QWidgetPrivate *in_r0;
  int iVar1;
  undefined4 in_r1;
  undefined4 uVar2;
  undefined4 local_14 [2];

  local_14[0] = in_r1;
  iVar1 = paintOnScreen(in_r0);
  if (iVar1 == 0) {
    iVar1 = maybeBackingStore(in_r0);
    if (iVar1 != 0) {
      FUN_41875b66();
    }
  }
  else {
    repaint_sys(in_r0,(QRegion *)(in_r0 + 0x70));
    QRegion::QRegion((QRegion *)local_14);
    uVar2 = *(undefined4 *)(in_r0 + 0x70);
    *(undefined4 *)(in_r0 + 0x70) = local_14[0];
    local_14[0] = uVar2;
    QRegion::~QRegion((QRegion *)local_14);
  }
  return;
}
