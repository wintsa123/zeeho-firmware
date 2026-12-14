// 功能：实现 pattern：处理相关业务逻辑；调用 QRegExp::pattern、FUN_414d5462，返回处理结果。
// 名称：pattern
// 地址：0x41506406
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegExp::pattern() const */

void QRegExp::pattern(void)

{
  undefined4 *in_r0;
  int *in_r1;

  *in_r0 = *(undefined4 *)(*in_r1 + 4);
  FUN_414d5462();
  return;
}
