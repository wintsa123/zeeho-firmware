// 功能：功能未能确认；可见对 get、_M_ptr 的调用。
// 名称：release
// 地址：0x3bfcb2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::FileSystem::PosixDirectory, Aws::Deleter<Aws::FileSystem::PosixDirectory>
   >::release() */

undefined4 __thiscall
std::unique_ptr<Aws::FileSystem::PosixDirectory,Aws::Deleter<Aws::FileSystem::PosixDirectory>>::
release(unique_ptr<Aws::FileSystem::PosixDirectory,Aws::Deleter<Aws::FileSystem::PosixDirectory>>
        *this)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  uVar1 = get(this);
  puVar2 = (undefined4 *)
           __uniq_ptr_impl<Aws::FileSystem::PosixDirectory,Aws::Deleter<Aws::FileSystem::PosixDirectory>>
           ::_M_ptr((__uniq_ptr_impl<Aws::FileSystem::PosixDirectory,Aws::Deleter<Aws::FileSystem::PosixDirectory>>
                     *)this);
  *puVar2 = 0;
  return uVar1;
}
