// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：do_grouping
// 地址：0x253d8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct<char, true>::do_grouping() const */

void std::__cxx11::moneypunct<char,true>::do_grouping(void)

{
  int *in_r0;
  int in_r1;
  char *__s;

  __s = *(char **)(*(int *)(in_r1 + 8) + 8);
  *in_r0 = (int)(in_r0 + 2);
  if (__s != (char *)0x0) {
    strlen(__s);
  }
  FUN_00253b94();
  return;
}
