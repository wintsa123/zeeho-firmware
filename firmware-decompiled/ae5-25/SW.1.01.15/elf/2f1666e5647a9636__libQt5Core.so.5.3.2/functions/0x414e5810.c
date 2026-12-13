// 功能：构造 QCommandLineOption 对象。
// 名称：QCommandLineOption
// 地址：0x414e5810
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommandLineOption::QCommandLineOption(QCommandLineOption const&) */

QCommandLineOption * __thiscall
QCommandLineOption::QCommandLineOption(QCommandLineOption *this,QCommandLineOption *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    FUN_414d7b82();
  }
  return this;
}
