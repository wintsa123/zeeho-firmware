// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x2388d0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, bool*, std::default_delete<bool []> >::_Tuple_impl() */

_Tuple_impl<0u,bool*,std::default_delete<bool[]>> * __thiscall
std::_Tuple_impl<0u,bool*,std::default_delete<bool[]>>::_Tuple_impl
          (_Tuple_impl<0u,bool*,std::default_delete<bool[]>> *this)

{
  _Tuple_impl<1u,std::default_delete<bool[]>>::_Tuple_impl
            ((_Tuple_impl<1u,std::default_delete<bool[]>> *)this);
  _Head_base<0u,bool*,false>::_Head_base((_Head_base<0u,bool*,false> *)this);
  return this;
}
