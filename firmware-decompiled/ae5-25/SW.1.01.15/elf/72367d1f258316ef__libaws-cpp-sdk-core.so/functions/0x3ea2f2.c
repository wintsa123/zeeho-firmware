// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：move
// 地址：0x3ea2f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::char_traits<char>::move(char*, char const*, unsigned int) */

char * std::char_traits<char>::move(char *param_1,char *param_2,uint param_3)

{
  if (param_3 != 0) {
    param_1 = memmove(param_1,param_2,param_3);
  }
  return param_1;
}
