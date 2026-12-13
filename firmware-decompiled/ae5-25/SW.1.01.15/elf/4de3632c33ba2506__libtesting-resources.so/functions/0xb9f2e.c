// 功能：打开文件流 并返回调用结果。
// 名称：FOpen
// 地址：0xb9f2e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::posix::FOpen(char const*, char const*) */

FILE * testing::internal::posix::FOpen(char *param_1,char *param_2)

{
  FILE *pFVar1;

  pFVar1 = fopen(param_1,param_2);
  return pFVar1;
}
