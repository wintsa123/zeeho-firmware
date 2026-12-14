// 功能：实现 values：处理相关业务逻辑；调用 QCommandLineParser::values、QCommandLineOption::names、FUN_414e7c44、FUN_414dac86，返回处理结果。
// 名称：values
// 地址：0x414e651e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommandLineParser::values(QCommandLineOption const&) const */

QCommandLineParser * __thiscall
QCommandLineParser::values(QCommandLineParser *this,QCommandLineOption *param_1)

{
  QCommandLineParser *pQStack_18;
  QCommandLineOption *local_14;

  pQStack_18 = this;
  local_14 = param_1;
  QCommandLineOption::names();
  FUN_414e7c44(&local_14,&pQStack_18);
  values((QString *)this);
  FUN_414dac86(&pQStack_18);
  return this;
}
