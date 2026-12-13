// 功能：关闭文件流 并返回调用结果。
// 名称：FClose
// 地址：0xb9f66
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::posix::FClose(_IO_FILE*) */

int testing::internal::posix::FClose(_IO_FILE *param_1)

{
  int iVar1;

  iVar1 = fclose(param_1);
  return iVar1;
}
