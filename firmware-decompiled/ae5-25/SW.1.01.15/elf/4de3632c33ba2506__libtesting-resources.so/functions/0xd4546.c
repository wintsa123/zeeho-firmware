// 功能：_Tuple_impl：访问内部首部成员。
// 名称：_M_head
// 地址：0xd4546
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u,
   testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*,
   std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>
   >::_M_head(std::_Tuple_impl<0u,
   testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*,
   std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>
   > const&) */

undefined4
std::
_Tuple_impl<0u,testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*,std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>>
::_M_head(_Tuple_impl *param_1)

{
  undefined4 uVar1;

  uVar1 = _Head_base<0u,testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*,false>
          ::_M_head((_Head_base *)param_1);
  return uVar1;
}
