// 功能：实现 prefix：处理相关业务逻辑；调用 QDoubleSpinBox::prefix、FUN_4186dff2，返回处理结果。
// 名称：prefix
// 地址：0x418f3232
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDoubleSpinBox::prefix() const */

void QDoubleSpinBox::prefix(void)

{
  undefined4 *in_r0;
  int in_r1;

  *in_r0 = *(undefined4 *)(*(int *)(in_r1 + 4) + 0x104);
  FUN_4186dff2();
  return;
}
