// 功能：实现 _M_disjunct：处理相关业务逻辑；调用 std::string::_M_disjunct，根据条件分支处理，返回处理结果。
// 名称：_M_disjunct
// 地址：0x41ccb990
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::_M_disjunct(char const*) const */

bool __thiscall std::string::_M_disjunct(string *this,char *param_1)

{
  char *pcVar1;

  pcVar1 = *(char **)this;
  if (param_1 < pcVar1) {
    return true;
  }
  return pcVar1 + *(int *)(pcVar1 + -0xc) < param_1;
}
