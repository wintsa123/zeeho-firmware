// 功能：从 unique_ptr<testing::internal::GTestFlagSaver> 的内部元组第 0 项取出 GTestFlagSaver* 指针并返回可修改引用。
// 名称：__get_helper<0u,testing::internal::GTestFlagSaver*,std::default_delete<testing::internal::GTestFlagSaver>>
// 地址：0xcf106
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::internal::GTestFlagSaver*& std::__get_helper<0u, testing::internal::GTestFlagSaver*,
   std::default_delete<testing::internal::GTestFlagSaver> >(std::_Tuple_impl<0u,
   testing::internal::GTestFlagSaver*, std::default_delete<testing::internal::GTestFlagSaver> >&) */

GTestFlagSaver **
std::
__get_helper<0u,testing::internal::GTestFlagSaver*,std::default_delete<testing::internal::GTestFlagSaver>>
          (_Tuple_impl *param_1)

{
  GTestFlagSaver **ppGVar1;

  ppGVar1 = (GTestFlagSaver **)
            _Tuple_impl<0u,testing::internal::GTestFlagSaver*,std::default_delete<testing::internal::GTestFlagSaver>>
            ::_M_head(param_1);
  return ppGVar1;
}
