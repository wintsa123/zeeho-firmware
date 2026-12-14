// 功能：QString::fromStdString 实现：用 std::string 的 data 与长度调用 QString::fromUtf8 构造返回。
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
