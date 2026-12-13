// 功能：析构 Directory 对象。
// 名称：~Directory
// 地址：0x3abcb4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::FileSystem::Directory::~Directory() */

Directory * __thiscall Aws::FileSystem::Directory::~Directory(Directory *this)

{
  *(undefined **)this = &DAT_0065d5f0;
  DirectoryEntry::~DirectoryEntry((DirectoryEntry *)(this + 8));
  return this;
}
