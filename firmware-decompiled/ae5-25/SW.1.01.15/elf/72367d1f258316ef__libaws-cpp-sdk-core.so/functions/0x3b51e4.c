// 功能：析构 _Head_base 对象。
// 名称：~_Head_base
// 地址：0x3b51e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<3u, std::__cxx11::string, false>::~_Head_base() */

_Head_base<3u,std::__cxx11::string,false> * __thiscall
std::_Head_base<3u,std::__cxx11::string,false>::~_Head_base
          (_Head_base<3u,std::__cxx11::string,false> *this)

{
  std::__cxx11::string::~string((string *)this);
  return this;
}
