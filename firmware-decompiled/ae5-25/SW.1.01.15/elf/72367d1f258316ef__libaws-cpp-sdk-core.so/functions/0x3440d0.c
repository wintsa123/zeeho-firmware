// 功能：deque：返回元素数量。
// 名称：size
// 地址：0x3440d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::deque<Aws::FileSystem::DirectoryEntry, std::allocator<Aws::FileSystem::DirectoryEntry>
   >::size() const */

undefined4 __thiscall
std::deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::size
          (deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
           *this)

{
  undefined4 uVar1;

  uVar1 = std::operator-(this + 0x18,this + 8);
  return uVar1;
}
