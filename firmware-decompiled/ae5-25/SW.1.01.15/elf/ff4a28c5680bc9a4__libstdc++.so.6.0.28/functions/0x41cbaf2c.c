// 功能：功能未能确认；可见对 strerror、strlen 的调用。
// 名称：FUN_41cbaf2c
// 地址：0x41cbaf2c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

int * FUN_41cbaf2c(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  char *__s;
  size_t sVar1;
  char *pcVar2;

  __s = strerror(param_3);
  pcVar2 = (char *)0xffffffff;
  *param_1 = (int)(param_1 + 2);
  if (__s != (char *)0x0) {
    sVar1 = strlen(__s);
    pcVar2 = __s + sVar1;
  }
  std::__cxx11::string::_M_construct<char_const*>(param_1,__s,pcVar2,0,param_4);
  return param_1;
}
