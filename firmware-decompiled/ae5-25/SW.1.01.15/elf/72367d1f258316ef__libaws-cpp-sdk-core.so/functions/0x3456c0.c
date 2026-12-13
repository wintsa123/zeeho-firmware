// 功能：构造 allocator 对象。
// 名称：allocator<Aws::FileSystem::DirectoryEntry>
// 地址：0x3456c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::FileSystem::DirectoryEntry*>::allocator<Aws::FileSystem::DirectoryEntry>(std::allocator<Aws::FileSystem::DirectoryEntry>
   const&) */

allocator *
std::allocator<Aws::FileSystem::DirectoryEntry*>::allocator<Aws::FileSystem::DirectoryEntry>
          (allocator *param_1)

{
  __gnu_cxx::new_allocator<Aws::FileSystem::DirectoryEntry*>::new_allocator
            ((new_allocator<Aws::FileSystem::DirectoryEntry*> *)param_1);
  return param_1;
}
