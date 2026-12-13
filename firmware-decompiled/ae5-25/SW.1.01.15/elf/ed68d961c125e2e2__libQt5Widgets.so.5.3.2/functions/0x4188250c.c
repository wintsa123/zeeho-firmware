// 功能：功能未能确认；函数体调用了 FUN_4186dff2。
// 名称：windowIconText
// 地址：0x4188250c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::windowIconText() const */

void QWidget::windowIconText(void)

{
  undefined4 *in_r0;
  int in_r1;
  int iVar1;

  iVar1 = *(int *)(*(int *)(in_r1 + 4) + 0x40);
  if ((iVar1 == 0) || (iVar1 = *(int *)(iVar1 + 4), iVar1 == 0)) {
    *in_r0 = &QArrayData::shared_null;
  }
  else {
    *in_r0 = *(undefined4 *)(iVar1 + 0x18);
    FUN_4186dff2();
  }
  return;
}
