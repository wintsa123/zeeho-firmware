// 功能：功能未能确认；可见对 FindLastPathSeparator、FilePath 的调用。
// 名称：RemoveDirectoryName
// 地址：0xa384c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FilePath::RemoveDirectoryName() const */

FilePath * testing::internal::FilePath::RemoveDirectoryName(void)

{
  FilePath *in_r0;
  FilePath *in_r1;
  char *pcVar1;
  string asStack_30 [24];
  allocator aaStack_18 [4];
  int local_14;

  local_14 = FindLastPathSeparator();
  if (local_14 == 0) {
    FilePath(in_r0,in_r1);
  }
  else {
    pcVar1 = (char *)(local_14 + 1);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_30,pcVar1,aaStack_18);
    FilePath(in_r0,asStack_30);
    std::__cxx11::string::~string(asStack_30);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  }
  return in_r0;
}
