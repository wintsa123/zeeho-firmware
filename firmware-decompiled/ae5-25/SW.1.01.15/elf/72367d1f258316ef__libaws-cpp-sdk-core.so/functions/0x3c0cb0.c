// 功能：构造 _Head_base 对象。
// 名称：_Head_base<std::function<void()>>
// 地址：0x3c0cb0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<0u, std::function<void ()>, false>::_Head_base<std::function<void ()>
   >(std::function<void ()>&&) */

_Head_base<0u,std::function<void()>,false> * __thiscall
std::_Head_base<0u,std::function<void()>,false>::_Head_base<std::function<void()>>
          (_Head_base<0u,std::function<void()>,false> *this,function *param_1)

{
  function *pfVar1;

  pfVar1 = forward<std::function<void()>>((type *)param_1);
  function<void()>::function((function<void()> *)this,pfVar1);
  return this;
}
