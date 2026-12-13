// 功能：返回 unique_ptr 持有的指针。
// 名称：get
// 地址：0x343c28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::FileSystem::Directory, Aws::Deleter<Aws::FileSystem::Directory> >::get()
   const */

undefined4 __thiscall
std::unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>::get
          (unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>> *this)

{
  undefined4 uVar1;

  uVar1 = __uniq_ptr_impl<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>::
          _M_ptr((__uniq_ptr_impl<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>
                  *)this);
  return uVar1;
}
