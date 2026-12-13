// 功能：功能未能确认；可见对 system_category、_V2::system_category 的调用。
// 名称：equivalent
// 地址：0x41c9add4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::error_category::equivalent(std::error_code const&, int) const */

bool __thiscall
std::error_category::equivalent(error_category *this,error_code *param_1,int param_2)

{
  error_category *peVar1;
  int iVar2;

  peVar1 = (error_category *)system_category();
  if (((this == peVar1) && (iVar2 = _V2::system_category(), *(int *)(param_1 + 4) == iVar2)) ||
     ((peVar1 = (error_category *)generic_category(), this == peVar1 &&
      (iVar2 = _V2::generic_category(), *(int *)(param_1 + 4) == iVar2)))) {
    return *(int *)param_1 == param_2;
  }
  return false;
}
