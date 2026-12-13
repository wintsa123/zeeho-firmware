// 功能：功能未能确认；可见对 std::_Function_base::_Function_base 的调用。
// 名称：FUN_0039f5fc
// 地址：0x39f5fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

_Function_base * FUN_0039f5fc(_Function_base *param_1,undefined4 param_2)

{
  _Function_base *p_Var1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_18;
  _Function_base *local_14;

  local_18 = param_2;
  local_14 = param_1;
  std::_Function_base::_Function_base(param_1);
  iVar2 = FUN_003a0a84(&local_18);
  p_Var1 = local_14;
  if (iVar2 != 0) {
    uVar3 = FUN_003a0a9a(&local_18);
    FUN_003a0ab0(p_Var1,uVar3);
    *(undefined4 *)(local_14 + 0xc) = 0x3a0ad5;
    *(undefined4 *)(local_14 + 8) = 0x3a0af9;
  }
  return local_14;
}
