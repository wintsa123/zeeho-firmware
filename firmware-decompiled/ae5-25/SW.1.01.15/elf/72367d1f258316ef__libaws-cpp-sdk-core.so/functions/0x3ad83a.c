// 功能：析构 _Head_base 对象。
// 名称：~_Head_base
// 地址：0x3ad83a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<0u, std::function<void ()>, false>::~_Head_base() */

_Head_base<0u,std::function<void()>,false> * __thiscall
std::_Head_base<0u,std::function<void()>,false>::~_Head_base
          (_Head_base<0u,std::function<void()>,false> *this)

{
  function<void()>::~function((function<void()> *)this);
  return this;
}
