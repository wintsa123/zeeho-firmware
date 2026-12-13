// 功能：功能未能确认；可见对 _M_head 的调用。
// 名称：__get_helper<0u,Aws::FileSystem::PosixDirectory*,Aws::Deleter<Aws::FileSystem::PosixDirectory>>
// 地址：0x3ce79a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::FileSystem::PosixDirectory*& std::__get_helper<0u, Aws::FileSystem::PosixDirectory*,
   Aws::Deleter<Aws::FileSystem::PosixDirectory> >(std::_Tuple_impl<0u,
   Aws::FileSystem::PosixDirectory*, Aws::Deleter<Aws::FileSystem::PosixDirectory> >&) */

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
