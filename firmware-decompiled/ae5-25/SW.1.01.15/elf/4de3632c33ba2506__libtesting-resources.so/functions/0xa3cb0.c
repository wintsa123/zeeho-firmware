// 功能：功能未能确认；可见对 std::__cxx11::string::empty、std::__cxx11::string::c_str 的调用。
// 名称：IsDirectory
// 地址：0xa3cb0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FilePath::IsDirectory() const */

undefined4 testing::internal::FilePath::IsDirectory(void)

{
  char cVar1;
  int iVar2;
  int iVar3;

  cVar1 = std::__cxx11::string::empty();
  if (cVar1 != '\x01') {
    iVar2 = std::__cxx11::string::c_str();
    iVar3 = std::__cxx11::string::length();
    iVar2 = FUN_000a366c(*(undefined1 *)(iVar3 + -1 + iVar2));
    if (iVar2 != 0) {
      return 1;
    }
  }
  return 0;
}
