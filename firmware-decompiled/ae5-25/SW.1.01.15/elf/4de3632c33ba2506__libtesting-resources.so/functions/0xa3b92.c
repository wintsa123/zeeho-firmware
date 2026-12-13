// 功能：功能未能确认；可见对 c_str、posix::Stat 的调用。
// 名称：DirectoryExists
// 地址：0xa3b92
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FilePath::DirectoryExists() const */

undefined1 __thiscall testing::internal::FilePath::DirectoryExists(FilePath *this)

{
  char *pcVar1;
  int iVar2;
  undefined1 uVar3;
  stat sStack_68;
  FilePath *local_10;
  undefined1 local_9;

  local_9 = 0;
  local_10 = this;
  memset(&sStack_68,0,0x58);
  pcVar1 = (char *)c_str();
  iVar2 = posix::Stat(pcVar1,&sStack_68);
  if ((iVar2 == 0) && (iVar2 = posix::IsDir(&sStack_68), iVar2 != 0)) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
