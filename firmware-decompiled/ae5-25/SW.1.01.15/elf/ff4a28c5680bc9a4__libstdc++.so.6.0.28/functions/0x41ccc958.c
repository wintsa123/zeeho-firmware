// 功能：功能未能确认；可见对 _M_mutate、memcpy 的调用。
// 名称：_M_replace_safe
// 地址：0x41ccc958
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::_M_replace_safe(unsigned int, unsigned int, char const*, unsigned int) */

string * __thiscall
std::string::_M_replace_safe(string *this,uint param_1,uint param_2,char *param_3,uint param_4)

{
  char extraout_r2;
  char cVar1;

  _M_mutate(this,param_1,param_2,param_4);
  if (param_4 != 0) {
    cVar1 = extraout_r2;
    if (param_4 == 1) {
      cVar1 = *param_3;
    }
    if (param_4 == 1) {
      *(char *)(*(int *)this + param_1) = cVar1;
    }
    else {
      memcpy((void *)(*(int *)this + param_1),param_3,param_4);
    }
  }
  return this;
}
