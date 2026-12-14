// 功能：deque<DirectoryEntry>::pop_front：若起始节点已到缓冲区末尾则调用 _M_pop_front_aux 切到下一节点，否则销毁首元素并前移 start 迭代器。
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
