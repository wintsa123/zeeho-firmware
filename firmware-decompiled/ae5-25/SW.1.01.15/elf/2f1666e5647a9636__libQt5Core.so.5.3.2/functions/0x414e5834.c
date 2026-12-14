// 功能：实现 description：处理相关业务逻辑；调用 QCommandLineOption::description、FUN_414d5462，返回处理结果。
// 名称：description
// 地址：0x414e5834
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommandLineOption::description() const */

void QCommandLineOption::description(void)

{
  undefined4 *in_r0;
  int *in_r1;

  *in_r0 = *(undefined4 *)(*in_r1 + 0xc);
  FUN_414d5462();
  return;
}
