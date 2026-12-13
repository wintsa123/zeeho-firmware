// 功能：功能未能确认；可见对 get、_M_ptr 的调用。
// 名称：release
// 地址：0x343b82
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::FileSystem::Directory, Aws::Deleter<Aws::FileSystem::Directory> >::release()
    */

undefined4 __thiscall
std::unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>::release
          (unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>> *this)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  uVar1 = get(this);
  puVar2 = (undefined4 *)
           __uniq_ptr_impl<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>::
           _M_ptr((__uniq_ptr_impl<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>
                   *)this);
  *puVar2 = 0;
  return uVar1;
}
