// 功能：调用 memset 按字节填充内存。
// 名称：FileOrDirectoryExists
// 地址：0xa3b52
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FilePath::FileOrDirectoryExists() const */

bool testing::internal::FilePath::FileOrDirectoryExists(void)

{
  char *pcVar1;
  int iVar2;
  stat sStack_60;

  memset(&sStack_60,0,0x58);
  pcVar1 = (char *)std::__cxx11::string::c_str();
  iVar2 = posix::Stat(pcVar1,&sStack_60);
  return iVar2 == 0;
}
