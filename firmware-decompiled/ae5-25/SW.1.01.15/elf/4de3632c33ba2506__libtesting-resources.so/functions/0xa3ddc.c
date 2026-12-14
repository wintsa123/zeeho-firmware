// 功能：去掉路径末尾的 '/'，非目录形式路径返回原副本。
// 名称：RemoveTrailingPathSeparator
// 地址：0xa3ddc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FilePath::RemoveTrailingPathSeparator() const */

FilePath * testing::internal::FilePath::RemoveTrailingPathSeparator(void)

{
  FilePath *in_r0;
  int iVar1;
  FilePath *in_r1;
  string asStack_28 [28];

  iVar1 = IsDirectory();
  if (iVar1 == 0) {
    FilePath(in_r0,in_r1);
  }
  else {
    std::__cxx11::string::length();
    std::__cxx11::string::substr((uint)asStack_28,(uint)in_r1);
    FilePath(in_r0,asStack_28);
    std::__cxx11::string::~string(asStack_28);
  }
  return in_r0;
}
