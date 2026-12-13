// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：RemoveExtension
// 地址：0xa376c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FilePath::RemoveExtension(char const*) const */

FilePath * __thiscall testing::internal::FilePath::RemoveExtension(FilePath *this,char *param_1)

{
  int iVar1;
  string asStack_5c [24];
  string asStack_44 [24];
  allocator aaStack_2c [4];
  string asStack_28 [24];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_44,".",aaStack_2c);
  std::operator+(asStack_5c,(char *)asStack_44);
  std::__cxx11::string::~string(asStack_44);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_2c);
  iVar1 = String::EndsWithCaseInsensitive((string *)param_1,asStack_5c);
  if (iVar1 == 0) {
    FilePath(this,(FilePath *)param_1);
  }
  else {
    std::__cxx11::string::length();
    std::__cxx11::string::length();
    std::__cxx11::string::substr((uint)asStack_28,(uint)param_1);
    FilePath(this,asStack_28);
    std::__cxx11::string::~string(asStack_28);
  }
  std::__cxx11::string::~string(asStack_5c);
  return this;
}
