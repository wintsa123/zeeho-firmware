// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x3452c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<Aws::FileSystem::DirectoryEntry*>
   >::deallocate(std::allocator<Aws::FileSystem::DirectoryEntry*>&,
   Aws::FileSystem::DirectoryEntry**, unsigned int) */

void std::allocator_traits<std::allocator<Aws::FileSystem::DirectoryEntry*>>::deallocate
               (allocator *param_1,DirectoryEntry **param_2,uint param_3)

{
  __gnu_cxx::new_allocator<Aws::FileSystem::DirectoryEntry*>::deallocate
            ((DirectoryEntry **)param_1,(uint)param_2);
  return;
}
