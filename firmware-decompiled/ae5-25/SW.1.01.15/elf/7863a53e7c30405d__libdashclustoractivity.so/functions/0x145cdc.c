// 功能：功能未能确认；可见对 fromUtf8 的调用。
// 名称：fromStdString
// 地址：0x145cdc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QString::fromStdString(std::__cxx11::string const&) */

QString * __thiscall QString::fromStdString(QString *this,string *param_1)

{
  fromUtf8(this,*(char **)param_1,*(int *)(param_1 + 4));
  return this;
}
