// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::FileSystem::DirectoryEntry,Aws::FileSystem::DirectoryEntry>
// 地址：0x2fc274
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::FileSystem::DirectoryEntry>::
construct<Aws::FileSystem::DirectoryEntry,Aws::FileSystem::DirectoryEntry>
          (new_allocator<Aws::FileSystem::DirectoryEntry> *this,DirectoryEntry *param_1,
          DirectoryEntry *param_2)

{
  construct<Aws::FileSystem::DirectoryEntry,Aws::FileSystem::DirectoryEntry>(this,param_1,param_2);
  return;
}
