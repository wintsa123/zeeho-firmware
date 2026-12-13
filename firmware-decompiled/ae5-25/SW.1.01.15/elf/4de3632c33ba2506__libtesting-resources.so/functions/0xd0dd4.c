// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0xd0dd4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<1u, std::default_delete<testing::internal::GTestFlagSaver> >::_Tuple_impl() */

_Tuple_impl<1u,std::default_delete<testing::internal::GTestFlagSaver>> * __thiscall
std::_Tuple_impl<1u,std::default_delete<testing::internal::GTestFlagSaver>>::_Tuple_impl
          (_Tuple_impl<1u,std::default_delete<testing::internal::GTestFlagSaver>> *this)

{
  _Head_base<1u,std::default_delete<testing::internal::GTestFlagSaver>,true>::_Head_base
            ((_Head_base<1u,std::default_delete<testing::internal::GTestFlagSaver>,true> *)this);
  return this;
}
