// 功能：功能未能确认；函数体调用了 FUN_4186dff2。
// 名称：windowTitle
// 地址：0x4197dabc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::windowTitle() const */

void QGraphicsWidget::windowTitle(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(*(int *)(in_r1 + 0xc) + 0xec);
  if (puVar1 == (undefined4 *)0x0) {
    *in_r0 = &QArrayData::shared_null;
  }
  else {
    *in_r0 = *puVar1;
    FUN_4186dff2();
  }
  return;
}
