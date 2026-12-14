// 功能：由 std::string 构造 QString：以字符串 data 指针和 size 作为 UTF-8 字节调用 fromUtf8。
// 名称：fromStdString
// 地址：0x50338
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QString::fromStdString(std::__cxx11::string const&) */

QString * __thiscall QString::fromStdString(QString *this,string *param_1)

{
  fromUtf8(this,*(char **)param_1,*(int *)(param_1 + 4));
  return this;
}
