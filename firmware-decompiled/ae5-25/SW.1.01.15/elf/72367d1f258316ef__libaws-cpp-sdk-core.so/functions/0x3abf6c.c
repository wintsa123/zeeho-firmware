// 功能：析构 PosixDirectory 对象。
// 名称：~PosixDirectory
// 地址：0x3abf6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::FileSystem::PosixDirectory::~PosixDirectory() */

PosixDirectory * __thiscall Aws::FileSystem::PosixDirectory::~PosixDirectory(PosixDirectory *this)

{
  ~PosixDirectory(this);
  operator_delete(this);
  return this;
}
