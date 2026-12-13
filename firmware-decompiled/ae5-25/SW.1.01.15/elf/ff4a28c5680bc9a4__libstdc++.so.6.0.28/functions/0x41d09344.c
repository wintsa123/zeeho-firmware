// 功能：功能未能确认。
// 名称：_M_disjunct
// 地址：0x41d09344
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::_M_disjunct(char const*) const */

bool __thiscall std::__cxx11::string::_M_disjunct(string *this,char *param_1)

{
  if (param_1 < *(char **)this) {
    return true;
  }
  return *(char **)this + *(int *)(this + 4) < param_1;
}
