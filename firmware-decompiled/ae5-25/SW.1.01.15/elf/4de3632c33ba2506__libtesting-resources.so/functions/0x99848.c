// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<1u,std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>>
// 地址：0x99848
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

default_delete *
std::
__get_helper<1u,std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>>
          (_Tuple_impl *param_1)

{
  default_delete *pdVar1;

  pdVar1 = __get_helper<1u,std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>>
                     (param_1);
  return pdVar1;
}
