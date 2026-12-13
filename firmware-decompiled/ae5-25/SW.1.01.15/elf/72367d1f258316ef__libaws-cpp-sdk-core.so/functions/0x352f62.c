// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：copy
// 地址：0x352f62
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::char_traits<char>::copy(char*, char const*, unsigned int) */

char * std::char_traits<char>::copy(char *param_1,char *param_2,uint param_3)

{
  if (param_3 != 0) {
    param_1 = memcpy(param_1,param_2,param_3);
  }
  return param_1;
}
