// 功能：功能未能确认；可见对 system_category、_V2::system_category 的调用。
// 名称：default_error_condition
// 地址：0x41c9ada0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::error_category::default_error_condition(int) const */

int std::error_category::default_error_condition(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_r1;
  undefined4 in_r2;

  iVar1 = system_category();
  if (in_r1 == iVar1) {
    uVar2 = _V2::system_category();
    *(undefined4 *)param_1 = in_r2;
    *(undefined4 *)(param_1 + 4) = uVar2;
    return param_1;
  }
  uVar2 = _V2::generic_category();
  *(undefined4 *)param_1 = in_r2;
  *(undefined4 *)(param_1 + 4) = uVar2;
  return param_1;
}
