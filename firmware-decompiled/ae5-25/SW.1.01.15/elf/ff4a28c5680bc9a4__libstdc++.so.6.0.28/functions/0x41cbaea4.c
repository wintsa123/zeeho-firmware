// 功能：功能未能确认。
// 名称：equivalent
// 地址：0x41cbaea4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::_V2::error_category::equivalent(std::error_code const&, int) const */

bool __thiscall
std::_V2::error_category::equivalent(error_category *this,error_code *param_1,int param_2)

{
  bool bVar1;

  if (*(error_category **)(param_1 + 4) == this) {
    bVar1 = *(int *)param_1 == param_2;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
