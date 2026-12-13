// 功能：string：清除内容。
// 名称：clear
// 地址：0x41d09808
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::clear() */

void __thiscall std::__cxx11::string::clear(string *this)

{
  *(undefined4 *)(this + 4) = 0;
  **(undefined1 **)this = 0;
  return;
}
