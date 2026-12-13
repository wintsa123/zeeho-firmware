// 功能：功能未能确认；可见对 std::_Function_base::_Function_base 的调用。
// 名称：FUN_0017daaa
// 地址：0x17daaa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Function_base * FUN_0017daaa(_Function_base *param_1,int param_2)

{
  int iVar1;

  std::_Function_base::_Function_base(param_1);
  iVar1 = FUN_0017f09c(param_2);
  if (iVar1 != 0) {
    (**(code **)(param_2 + 8))(param_1,param_2,2);
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  }
  return param_1;
}
