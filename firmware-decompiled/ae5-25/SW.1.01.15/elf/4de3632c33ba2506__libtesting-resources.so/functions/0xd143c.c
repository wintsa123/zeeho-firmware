// 功能：访问元组或类似对象中的指定元素。
// 名称：get<1u,testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*,std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>>
// 地址：0xd143c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<1u,
   std::tuple<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*,
   std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>
   > >::type& std::get<1u,
   testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*,
   std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>
   >(std::tuple<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*,
   std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>
   >&) */

type * std::
       get<1u,testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*,std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>>
                 (tuple *param_1)

{
  default_delete *pdVar1;

  pdVar1 = __get_helper<1u,std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>>
                     ((_Tuple_impl *)param_1);
  return (type *)pdVar1;
}
