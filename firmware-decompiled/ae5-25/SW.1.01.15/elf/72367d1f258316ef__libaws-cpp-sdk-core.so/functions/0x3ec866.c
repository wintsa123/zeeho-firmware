// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：assign
// 地址：0x3ec866
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::char_traits<char>::assign(char*, unsigned int, char) */

char * std::char_traits<char>::assign(char *param_1,uint param_2,char param_3)

{
  if (param_2 != 0) {
    param_1 = memset(param_1,(uint)(byte)param_3,param_2);
  }
  return param_1;
}
