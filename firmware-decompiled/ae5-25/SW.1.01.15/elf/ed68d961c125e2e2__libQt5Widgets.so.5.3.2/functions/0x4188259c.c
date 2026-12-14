// 功能：实现 accessibleName：处理相关业务逻辑；调用 QWidget::accessibleName、FUN_4186dff2，返回处理结果。
// 名称：accessibleName
// 地址：0x4188259c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::accessibleName() const */

void QWidget::accessibleName(void)

{
  undefined4 *in_r0;
  int in_r1;

  *in_r0 = *(undefined4 *)(*(int *)(in_r1 + 4) + 0x74);
  FUN_4186dff2();
  return;
}
