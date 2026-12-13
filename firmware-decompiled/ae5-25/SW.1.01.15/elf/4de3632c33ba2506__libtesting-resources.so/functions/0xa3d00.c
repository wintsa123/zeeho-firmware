// 功能：功能未能确认；可见对 IsDirectory、std::__cxx11::string::length 的调用。
// 名称：CreateDirectoriesRecursively
// 地址：0xa3d00
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FilePath::CreateDirectoriesRecursively() const */

undefined4 __thiscall testing::internal::FilePath::CreateDirectoriesRecursively(FilePath *this)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  FilePath aFStack_40 [24];
  FilePath aFStack_28 [28];

  cVar2 = IsDirectory();
  if (cVar2 == '\x01') {
    iVar3 = std::__cxx11::string::length();
    if ((iVar3 == 0) || (iVar3 = DirectoryExists(this), iVar3 != 0)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      uVar4 = 1;
    }
    else {
      RemoveTrailingPathSeparator();
      RemoveFileName(aFStack_40);
      ~FilePath(aFStack_28);
      iVar3 = CreateDirectoriesRecursively(aFStack_40);
      if ((iVar3 == 0) || (iVar3 = CreateFolder(this), iVar3 == 0)) {
        uVar4 = 0;
      }
      else {
        uVar4 = 1;
      }
      ~FilePath(aFStack_40);
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
