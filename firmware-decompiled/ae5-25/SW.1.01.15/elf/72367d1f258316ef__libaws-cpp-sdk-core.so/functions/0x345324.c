// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::FileSystem::DirectoryEntry,Aws::FileSystem::DirectoryEntry>
// 地址：0x345324
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::FileSystem::DirectoryEntry>
   >::construct<Aws::FileSystem::DirectoryEntry,
   Aws::FileSystem::DirectoryEntry>(std::allocator<Aws::FileSystem::DirectoryEntry>&,
   Aws::FileSystem::DirectoryEntry*, Aws::FileSystem::DirectoryEntry&&) */

void std::allocator_traits<std::allocator<Aws::FileSystem::DirectoryEntry>>::
     construct<Aws::FileSystem::DirectoryEntry,Aws::FileSystem::DirectoryEntry>
               (allocator *param_1,DirectoryEntry *param_2,DirectoryEntry *param_3)

{
  DirectoryEntry *pDVar1;

  pDVar1 = forward<Aws::FileSystem::DirectoryEntry>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::FileSystem::DirectoryEntry>::
  construct<Aws::FileSystem::DirectoryEntry,Aws::FileSystem::DirectoryEntry>
            ((new_allocator<Aws::FileSystem::DirectoryEntry> *)param_1,param_2,pDVar1);
  return;
}
