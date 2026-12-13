// 功能：构造 _Head_base 对象。
// 名称：_Head_base
// 地址：0x3c8ef0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<3u, std::__cxx11::string, false>::_Head_base(std::__cxx11::string const&) */

_Head_base<3u,std::__cxx11::string,false> * __thiscall
std::_Head_base<3u,std::__cxx11::string,false>::_Head_base
          (_Head_base<3u,std::__cxx11::string,false> *this,string *param_1)

{
  std::__cxx11::string::string((string *)this,param_1);
  return this;
}
