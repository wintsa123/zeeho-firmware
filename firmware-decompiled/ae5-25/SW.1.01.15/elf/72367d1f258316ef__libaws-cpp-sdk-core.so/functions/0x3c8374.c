// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl
// 地址：0x3c8374
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<Aws::FileSystem::PosixDirectory,
   Aws::Deleter<Aws::FileSystem::PosixDirectory>
   >::__uniq_ptr_impl(Aws::FileSystem::PosixDirectory*) */

__uniq_ptr_impl<Aws::FileSystem::PosixDirectory,Aws::Deleter<Aws::FileSystem::PosixDirectory>> *
__thiscall
std::__uniq_ptr_impl<Aws::FileSystem::PosixDirectory,Aws::Deleter<Aws::FileSystem::PosixDirectory>>
::__uniq_ptr_impl(__uniq_ptr_impl<Aws::FileSystem::PosixDirectory,Aws::Deleter<Aws::FileSystem::PosixDirectory>>
                  *this,PosixDirectory *param_1)

{
  undefined4 *puVar1;

  tuple<Aws::FileSystem::PosixDirectory*,Aws::Deleter<Aws::FileSystem::PosixDirectory>>::
  tuple<Aws::FileSystem::PosixDirectory*,Aws::Deleter<Aws::FileSystem::PosixDirectory>,true>
            ((tuple<Aws::FileSystem::PosixDirectory*,Aws::Deleter<Aws::FileSystem::PosixDirectory>>
              *)this);
  puVar1 = (undefined4 *)_M_ptr(this);
  *puVar1 = param_1;
  return this;
}
