// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_41cc0764
// 地址：0x41cc0764
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void FUN_41cc0764(undefined4 *param_1)

{
  if ((undefined4 *)*param_1 == param_1 + 2) {
    return;
  }
  operator_delete((undefined4 *)*param_1);
  return;
}
