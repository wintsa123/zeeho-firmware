// 功能：功能未能确认；可见对 std::_Function_base::_Function_base 的调用。
// 名称：FUN_0028d3b0
// 地址：0x28d3b0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

_Function_base * FUN_0028d3b0(_Function_base *param_1,undefined4 param_2,undefined4 param_3)

{
  _Function_base *p_Var1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_1c;
  undefined4 uStack_18;
  _Function_base *local_14;

  local_1c = param_2;
  uStack_18 = param_3;
  local_14 = param_1;
  std::_Function_base::_Function_base(param_1);
  iVar2 = FUN_00294bf4(&local_1c);
  p_Var1 = local_14;
  if (iVar2 != 0) {
    uVar3 = FUN_00294c0a(&local_1c);
    FUN_00294c20(p_Var1,uVar3);
    *(undefined4 *)(local_14 + 0xc) = 0x294c45;
    *(undefined4 *)(local_14 + 8) = 0x294c69;
  }
  return local_14;
}
