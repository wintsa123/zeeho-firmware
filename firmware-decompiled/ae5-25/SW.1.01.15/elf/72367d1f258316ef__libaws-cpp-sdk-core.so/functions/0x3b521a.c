// 功能：析构 _Head_base 对象。
// 名称：~_Head_base
// 地址：0x3b521a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<2u, std::shared_ptr<std::ofstream >, false>::~_Head_base() */

_Head_base<2u,std::shared_ptr<std::ofstream>,false> * __thiscall
std::_Head_base<2u,std::shared_ptr<std::ofstream>,false>::~_Head_base
          (_Head_base<2u,std::shared_ptr<std::ofstream>,false> *this)

{
  shared_ptr<std::ofstream>::~shared_ptr((shared_ptr<std::ofstream> *)this);
  return this;
}
