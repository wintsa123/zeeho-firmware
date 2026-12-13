// 功能：构造 tuple 对象。
// 名称：tuple
// 地址：0x3c910c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<std::function<void ()> >::tuple(std::tuple<std::function<void ()> > const&) */

tuple<std::function<void()>> * __thiscall
std::tuple<std::function<void()>>::tuple(tuple<std::function<void()>> *this,tuple *param_1)

{
  _Tuple_impl<0u,std::function<void()>>::_Tuple_impl
            ((_Tuple_impl<0u,std::function<void()>> *)this,(_Tuple_impl *)param_1);
  return this;
}
