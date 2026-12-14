// 功能：实现 valueName：处理相关业务逻辑；调用 QCommandLineOption::valueName、FUN_414d5462，返回处理结果。
// 名称：valueName
// 地址：0x414e5822
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommandLineOption::valueName() const */

void QCommandLineOption::valueName(void)

{
  undefined4 *in_r0;
  int *in_r1;

  *in_r0 = *(undefined4 *)(*in_r1 + 8);
  FUN_414d5462();
  return;
}
