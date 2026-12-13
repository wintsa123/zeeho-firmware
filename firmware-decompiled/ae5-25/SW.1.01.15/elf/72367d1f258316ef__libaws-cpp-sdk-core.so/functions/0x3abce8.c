// 功能：析构 Directory 对象。
// 名称：~Directory
// 地址：0x3abce8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::FileSystem::Directory::~Directory() */

Directory * __thiscall Aws::FileSystem::Directory::~Directory(Directory *this)

{
  ~Directory(this);
  operator_delete(this);
  return this;
}
