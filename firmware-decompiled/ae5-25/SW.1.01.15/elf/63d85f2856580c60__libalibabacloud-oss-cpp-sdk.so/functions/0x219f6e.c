// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x219f6e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<1u, std::default_delete<std::thread::_State> >::_Tuple_impl() */

_Tuple_impl<1u,std::default_delete<std::thread::_State>> * __thiscall
std::_Tuple_impl<1u,std::default_delete<std::thread::_State>>::_Tuple_impl
          (_Tuple_impl<1u,std::default_delete<std::thread::_State>> *this)

{
  _Head_base<1u,std::default_delete<std::thread::_State>,true>::_Head_base
            ((_Head_base<1u,std::default_delete<std::thread::_State>,true> *)this);
  return this;
}
