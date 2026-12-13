// 功能：功能未能确认；可见对 __strftime_l 的调用。
// 名称：_M_put
// 地址：0x41cb3f84
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__timepunct<char>::_M_put(char*, unsigned int, char const*, tm const*) const */

void __thiscall
std::__timepunct<char>::_M_put
          (__timepunct<char> *this,char *param_1,uint param_2,char *param_3,tm *param_4)

{
  int iVar1;

  iVar1 = __strftime_l(param_1,param_2,param_3,param_4,*(undefined4 *)(this + 0xc));
  if (iVar1 == 0) {
    *param_1 = '\0';
  }
  return;
}
