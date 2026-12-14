// 功能：实现 text：处理相关业务逻辑；调用 QTextLayout::text、FUN_41ad6a76，返回处理结果。
// 名称：text
// 地址：0x41b1ee12
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLayout::text() const */

void QTextLayout::text(void)

{
  undefined4 *in_r0;
  int *in_r1;

  *in_r0 = *(undefined4 *)(*in_r1 + 0x18);
  FUN_41ad6a76();
  return;
}
