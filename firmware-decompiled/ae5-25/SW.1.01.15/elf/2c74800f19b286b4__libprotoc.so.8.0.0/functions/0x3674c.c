// 功能：析构 pair 对象。
// 名称：~pair
// 地址：0x3674c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string, std::__cxx11::string >::~pair() */

pair<std::__cxx11::string,std::__cxx11::string> * __thiscall
std::pair<std::__cxx11::string,std::__cxx11::string>::~pair
          (pair<std::__cxx11::string,std::__cxx11::string> *this)

{
  if (*(pair<std::__cxx11::string,std::__cxx11::string> **)(this + 0x18) != this + 0x20) {
    operator_delete(*(pair<std::__cxx11::string,std::__cxx11::string> **)(this + 0x18));
  }
  if (*(pair<std::__cxx11::string,std::__cxx11::string> **)this != this + 8) {
    operator_delete(*(pair<std::__cxx11::string,std::__cxx11::string> **)this);
  }
  return this;
}
