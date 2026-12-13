// 功能：构造 FilePath 对象。
// 名称：FilePath
// 地址：0xba138
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FilePath::FilePath() */

FilePath * __thiscall testing::internal::FilePath::FilePath(FilePath *this)

{
  allocator aaStack_14 [8];

  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)this,"",aaStack_14);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return this;
}
