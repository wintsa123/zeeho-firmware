// 功能：实现 widen：处理相关业务逻辑；调用 _M_widen_init、memcpy，根据条件分支处理，返回处理结果。
// 名称：widen
// 地址：0x41cf0d30
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ctype<char>::widen(char const*, char const*, char*) const */

char * __thiscall
std::ctype<char>::widen(ctype<char> *this,char *param_1,char *param_2,char *param_3)

{
  char *pcVar1;

  if (this[0x1c] != (ctype<char>)0x1) {
    if (this[0x1c] == (ctype<char>)0x0) {
      _M_widen_init(this);
    }
    if (*(code **)(*(int *)this + 0x1c) != do_widen) {
                    /* WARNING: Could not recover jumptable at 0x41cf0d84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pcVar1 = (char *)(**(code **)(*(int *)this + 0x1c))(this,param_1,param_2,param_3);
      return pcVar1;
    }
  }
  if (param_1 == param_2) {
    param_2 = param_1;
  }
  else {
    memcpy(param_3,param_1,(int)param_2 - (int)param_1);
  }
  return param_2;
}
