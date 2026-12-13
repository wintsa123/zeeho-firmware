// 功能：调用 memcpy 复制指定字节数的内存。
// 名称：do_widen
// 地址：0x23d144
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ctype<char>::do_widen(char const*, char const*, char*) const */

char * __thiscall
std::ctype<char>::do_widen(ctype<char> *this,char *param_1,char *param_2,char *param_3)

{
  memcpy(param_3,param_1,(int)param_2 - (int)param_1);
  return param_2;
}
