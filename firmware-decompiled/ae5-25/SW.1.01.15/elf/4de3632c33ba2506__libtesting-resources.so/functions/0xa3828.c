// 功能：查找路径中最后一个 '/' 的位置。
// 名称：FindLastPathSeparator
// 地址：0xa3828
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FilePath::FindLastPathSeparator() const */

char * testing::internal::FilePath::FindLastPathSeparator(void)

{
  char *pcVar1;

  pcVar1 = (char *)c_str();
  pcVar1 = strrchr(pcVar1,0x2f);
  return pcVar1;
}
