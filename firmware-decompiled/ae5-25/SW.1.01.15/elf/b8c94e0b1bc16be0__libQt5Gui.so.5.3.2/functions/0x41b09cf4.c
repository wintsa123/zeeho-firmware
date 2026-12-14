// 功能：实现 styleName：处理相关业务逻辑；调用 QFont::styleName、FUN_41ad6a76，返回处理结果。
// 名称：styleName
// 地址：0x41b09cf4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::styleName() const */

void QFont::styleName(void)

{
  undefined4 *in_r0;
  int *in_r1;

  *in_r0 = *(undefined4 *)(*in_r1 + 8);
  FUN_41ad6a76();
  return;
}
