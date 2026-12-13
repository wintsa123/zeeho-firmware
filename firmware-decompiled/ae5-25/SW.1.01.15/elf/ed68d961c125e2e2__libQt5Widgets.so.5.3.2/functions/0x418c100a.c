// 功能：功能未能确认；函数体调用了 FUN_4186dff2。
// 名称：specialValueText
// 地址：0x418c100a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::specialValueText() const */

void QAbstractSpinBox::specialValueText(void)

{
  undefined4 *in_r0;
  int in_r1;

  *in_r0 = *(undefined4 *)(*(int *)(in_r1 + 4) + 0x10c);
  FUN_4186dff2();
  return;
}
