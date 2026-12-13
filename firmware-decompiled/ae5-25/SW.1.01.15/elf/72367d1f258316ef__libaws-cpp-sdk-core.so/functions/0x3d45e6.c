// 功能：构造 tuple 对象。
// 名称：tuple
// 地址：0x3d45e6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<void* const&>::tuple(std::tuple<void* const&>&&) */

tuple<void*const&> * __thiscall
std::tuple<void*const&>::tuple(tuple<void*const&> *this,tuple *param_1)

{
  _Tuple_impl<0u,void*const&>::_Tuple_impl
            ((_Tuple_impl<0u,void*const&> *)this,(_Tuple_impl *)param_1);
  return this;
}
