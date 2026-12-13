// 功能：功能未能确认；可见对 _M_pop_front_aux 的调用。
// 名称：pop_front
// 地址：0x34411c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::deque<Aws::FileSystem::DirectoryEntry, std::allocator<Aws::FileSystem::DirectoryEntry>
   >::pop_front() */

void __thiscall
std::deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::
pop_front(deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
          *this)

{
  if (*(int *)(this + 8) == *(int *)(this + 0x10) + -0x40) {
    _M_pop_front_aux(this);
  }
  else {
    allocator_traits<std::allocator<Aws::FileSystem::DirectoryEntry>>::
    destroy<Aws::FileSystem::DirectoryEntry>((allocator *)this,*(DirectoryEntry **)(this + 8));
    *(int *)(this + 8) = *(int *)(this + 8) + 0x40;
  }
  return;
}
