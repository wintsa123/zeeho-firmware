// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、mkdir 的调用。
// 名称：CreateFolder
// 地址：0xa3da2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FilePath::CreateFolder() const */

undefined4 __thiscall testing::internal::FilePath::CreateFolder(FilePath *this)

{
  char *__path;
  int iVar1;
  undefined4 uVar2;

  __path = (char *)std::__cxx11::string::c_str();
  iVar1 = mkdir(__path,0x1ff);
  if (iVar1 == -1) {
    uVar2 = DirectoryExists(this);
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
