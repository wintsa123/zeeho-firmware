// 功能：功能未能确认；可见对 nativeParentWidget 的调用。
// 名称：effectiveWinId
// 地址：0x418811fa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::effectiveWinId() const */

int QWidget::effectiveWinId(void)

{
  QWidget *in_r0;
  int iVar1;
  int iVar2;

  iVar2 = **(int **)(in_r0 + 0x14);
  if (((iVar2 == 0) && (iVar1 = FUN_418739be(), iVar1 != 0)) &&
     (iVar1 = nativeParentWidget(in_r0), iVar1 != 0)) {
    iVar2 = **(int **)(iVar1 + 0x14);
  }
  return iVar2;
}
