// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<0u,testing::internal::DeathTestFactory*,std::default_delete<testing::internal::DeathTestFactory>>
// 地址：0x97bf8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DeathTestFactory **
std::
__get_helper<0u,testing::internal::DeathTestFactory*,std::default_delete<testing::internal::DeathTestFactory>>
          (_Tuple_impl *param_1)

{
  DeathTestFactory **ppDVar1;

  ppDVar1 = __get_helper<0u,testing::internal::DeathTestFactory*,std::default_delete<testing::internal::DeathTestFactory>>
                      (param_1);
  return ppDVar1;
}
