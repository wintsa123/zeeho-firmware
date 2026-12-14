// 功能：按元素字节数用 memmove 把 char* 元素区间按位重定位到目标并返回尾指针。
// 名称：__relocate_a_1<char*,char*>
// 地址：0xd2cec
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__is_bitwise_relocatable<char*, void>::value, char**>::type
   std::__relocate_a_1<char*, char*>(char**, char**, char**, std::allocator<char*>&) */

char ** std::__relocate_a_1<char*,char*>
                  (char **param_1,char **param_2,char **param_3,allocator *param_4)

{
  int iVar1;

  iVar1 = (int)param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove(param_3,param_1,iVar1 << 2);
  }
  return param_3 + iVar1;
}
