// 功能：功能未能确认；可见对 push_back 的调用。
// 名称：push
// 地址：0x343a66
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::queue<Aws::FileSystem::DirectoryEntry, std::deque<Aws::FileSystem::DirectoryEntry,
   std::allocator<Aws::FileSystem::DirectoryEntry> > >::push(Aws::FileSystem::DirectoryEntry&&) */

void __thiscall
std::
queue<Aws::FileSystem::DirectoryEntry,std::deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>>
::push(queue<Aws::FileSystem::DirectoryEntry,std::deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>>
       *this,DirectoryEntry *param_1)

{
  type *ptVar1;

  ptVar1 = move<Aws::FileSystem::DirectoryEntry&>(param_1);
  deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::push_back
            ((deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
              *)this,(DirectoryEntry *)ptVar1);
  return;
}
