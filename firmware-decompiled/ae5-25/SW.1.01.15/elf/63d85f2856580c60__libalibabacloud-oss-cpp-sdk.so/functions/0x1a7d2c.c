// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：compare
// 地址：0x1a7d2c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::char_traits<char>::compare(char const*, char const*, unsigned int) */

int std::char_traits<char>::compare(char *param_1,char *param_2,uint param_3)

{
  int iVar1;

  if (param_3 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = memcmp(param_1,param_2,param_3);
  }
  return iVar1;
}
