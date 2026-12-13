// 功能：析构 PosixDirectory 对象。
// 名称：~PosixDirectory
// 地址：0x3abf28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::FileSystem::PosixDirectory::~PosixDirectory() */

PosixDirectory * __thiscall Aws::FileSystem::PosixDirectory::~PosixDirectory(PosixDirectory *this)

{
  *(undefined ***)this = &PTR__PosixDirectory_0065f970;
  if (*(int *)(this + 0x48) != 0) {
    closedir(*(DIR **)(this + 0x48));
  }
  Directory::~Directory((Directory *)this);
  return this;
}
