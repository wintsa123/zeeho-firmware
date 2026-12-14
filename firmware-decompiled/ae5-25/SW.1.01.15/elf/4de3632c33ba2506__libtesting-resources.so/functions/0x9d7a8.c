// 功能：取 unique_ptr 内部 tuple 第 0 项，返回 ExactTestMemorySystem 裸指针成员地址。
// 名称：__get_helper<0u,ExactTestMemorySystem*,std::default_delete<ExactTestMemorySystem>>
// 地址：0x9d7a8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ExactTestMemorySystem*& std::__get_helper<0u, ExactTestMemorySystem*,
   std::default_delete<ExactTestMemorySystem> >(std::_Tuple_impl<0u, ExactTestMemorySystem*,
   std::default_delete<ExactTestMemorySystem> >&) */

ExactTestMemorySystem **
std::__get_helper<0u,ExactTestMemorySystem*,std::default_delete<ExactTestMemorySystem>>
          (_Tuple_impl *param_1)

{
  ExactTestMemorySystem **ppEVar1;

  ppEVar1 = (ExactTestMemorySystem **)
            _Tuple_impl<0u,ExactTestMemorySystem*,std::default_delete<ExactTestMemorySystem>>::
            _M_head(param_1);
  return ppEVar1;
}
