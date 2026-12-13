// 功能：构造 _Head_base 对象。
// 名称：_Head_base
// 地址：0x3c90cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<0u, std::function<void ()>, false>::_Head_base(std::_Head_base<0u,
   std::function<void ()>, false> const&) */

_Head_base<0u,std::function<void()>,false> * __thiscall
std::_Head_base<0u,std::function<void()>,false>::_Head_base
          (_Head_base<0u,std::function<void()>,false> *this,_Head_base *param_1)

{
  function<void()>::function((function<void()> *)this,(function *)param_1);
  return this;
}
