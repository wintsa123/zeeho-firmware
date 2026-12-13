// 功能：功能未能确认；可见对 FindLastPathSeparator、std::__cxx11::string::string 的调用。
// 名称：RemoveFileName
// 地址：0xa38c6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FilePath::RemoveFileName() const */

FilePath * __thiscall testing::internal::FilePath::RemoveFileName(FilePath *this)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  string asStack_48 [24];
  string asStack_30 [24];
  allocator aaStack_18 [4];
  int local_14;

  local_14 = FindLastPathSeparator();
  std::__cxx11::string::string(asStack_48);
  if (local_14 == 0) {
    std::__cxx11::string::operator=(asStack_48,"./");
  }
  else {
    pcVar1 = (char *)c_str();
    iVar3 = local_14 + 1;
    iVar2 = c_str();
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_30,pcVar1,iVar3 - iVar2,aaStack_18);
    std::__cxx11::string::operator=(asStack_48,asStack_30);
    std::__cxx11::string::~string(asStack_30);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  }
  FilePath(this,asStack_48);
  std::__cxx11::string::~string(asStack_48);
  return this;
}
