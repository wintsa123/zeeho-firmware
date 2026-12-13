// 功能：析构 LibraryLoader 对象。
// 名称：~LibraryLoader
// 地址：0x14968
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::LibraryLoader::~LibraryLoader() */

LibraryLoader * __thiscall XOSAL::LibraryLoader::~LibraryLoader(LibraryLoader *this)

{
  if (*(int *)this != 0) {
    dlclose();
  }
  return this;
}
