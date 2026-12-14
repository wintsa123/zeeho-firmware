// 功能：把标准字符串的首指针与显式字节长度交给 UTF-8 转换，不另行扫描终止符。
// 名称：fromStdString
// 地址：0x4127e
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* QString::fromStdString(std::__cxx11::string const&) */

QString * __thiscall QString::fromStdString(QString *this,string *param_1)

{
  fromUtf8(this,*(char **)param_1,*(int *)(param_1 + 4));
  return this;
}
