// 功能：实现 text：处理相关业务逻辑；调用 QAbstractButton::text、FUN_4186dff2，返回处理结果。
// 名称：text
// 地址：0x418bf16a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::text() const */

void QAbstractButton::text(void)

{
  undefined4 *in_r0;
  int in_r1;

  *in_r0 = *(undefined4 *)(*(int *)(in_r1 + 4) + 0x100);
  FUN_4186dff2();
  return;
}
