// 功能：析构 string 对象。
// 名称：~string
// 地址：0x41d0962c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::~string() */

string * __thiscall std::__cxx11::string::~string(string *this)

{
  if (*(string **)this != this + 8) {
    operator_delete(*(string **)this);
  }
  return this;
}
