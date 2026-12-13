// 功能：析构 pair 对象。
// 名称：~pair
// 地址：0x309c2
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string, std::__cxx11::string >::~pair() */

pair<std::__cxx11::string,std::__cxx11::string> * __thiscall
std::pair<std::__cxx11::string,std::__cxx11::string>::~pair
          (pair<std::__cxx11::string,std::__cxx11::string> *this)

{
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return this;
}
