// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0xd2a3e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<1u,
   std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>
   >::_Tuple_impl() */

_Tuple_impl<1u,std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>>
* __thiscall
std::
_Tuple_impl<1u,std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>>
::_Tuple_impl(_Tuple_impl<1u,std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>>
              *this)

{
  _Head_base<1u,std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>,true>
  ::_Head_base((_Head_base<1u,std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>,true>
                *)this);
  return this;
}
