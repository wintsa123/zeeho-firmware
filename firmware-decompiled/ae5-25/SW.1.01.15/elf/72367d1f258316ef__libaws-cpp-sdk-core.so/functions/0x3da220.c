// 功能：取 __get_helper 模板中第 0 个元素（Aws::FileSystem::PosixDirectory*）的引用；该元组保存对象指针与删除器 Aws::Deleter<Aws::FileSystem::PosixDirectory>，用于 unique_ptr 的底层访问。
// 名称：__get_helper<0u,Aws::FileSystem::PosixDirectory*,Aws::Deleter<Aws::FileSystem::PosixDirectory>>
// 地址：0x3da220
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::FileSystem::PosixDirectory* const& std::__get_helper<0u, Aws::FileSystem::PosixDirectory*,
   Aws::Deleter<Aws::FileSystem::PosixDirectory> >(std::_Tuple_impl<0u,
   Aws::FileSystem::PosixDirectory*, Aws::Deleter<Aws::FileSystem::PosixDirectory> > const&) */

PosixDirectory **
std::__get_helper<0u,Aws::FileSystem::PosixDirectory*,Aws::Deleter<Aws::FileSystem::PosixDirectory>>
          (_Tuple_impl *param_1)

{
  PosixDirectory **ppPVar1;

  ppPVar1 = (PosixDirectory **)
            _Tuple_impl<0u,Aws::FileSystem::PosixDirectory*,Aws::Deleter<Aws::FileSystem::PosixDirectory>>
            ::_M_head(param_1);
  return ppPVar1;
}
