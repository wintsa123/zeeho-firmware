// 功能：实现 family：处理相关业务逻辑；调用 QFont::family、FUN_41ad6a76，返回处理结果。
// 名称：family
// 地址：0x41b09ce2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::family() const */

void QFont::family(void)

{
  undefined4 *in_r0;
  int *in_r1;

  *in_r0 = *(undefined4 *)(*in_r1 + 4);
  FUN_41ad6a76();
  return;
}
