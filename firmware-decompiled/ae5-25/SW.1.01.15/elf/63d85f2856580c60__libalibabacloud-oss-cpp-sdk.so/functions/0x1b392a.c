// 功能：功能未能确认；可见对 std::_Function_base::_Function_base 的调用。
// 名称：FUN_001b392a
// 地址：0x1b392a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Function_base * FUN_001b392a(_Function_base *param_1,undefined4 param_2,undefined4 param_3)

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
  iVar2 = FUN_001b4064(&local_1c);
  p_Var1 = local_14;
  if (iVar2 != 0) {
    uVar3 = FUN_001b407a(&local_1c);
    FUN_001b4090(p_Var1,uVar3);
    *(undefined4 *)(local_14 + 0xc) = 0x1b40b5;
    *(undefined4 *)(local_14 + 8) = 0x1b40f3;
  }
  return local_14;
}
