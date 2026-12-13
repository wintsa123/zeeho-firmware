// 功能：功能未能确认；可见对 std::_Function_base::_Function_base 的调用。
// 名称：FUN_002904ae
// 地址：0x2904ae
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

_Function_base * FUN_002904ae(_Function_base *param_1,undefined1 param_2)

{
  _Function_base *p_Var1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_18 [4];
  _Function_base *local_14;

  local_18[0] = param_2;
  local_14 = param_1;
  std::_Function_base::_Function_base(param_1);
  iVar2 = FUN_0029bf48(local_18);
  p_Var1 = local_14;
  if (iVar2 != 0) {
    uVar3 = FUN_0029bf5e(local_18);
    FUN_0029bf74(p_Var1,uVar3);
    *(undefined4 *)(local_14 + 0xc) = 0x29bf99;
    *(undefined4 *)(local_14 + 8) = 0x29bfc3;
  }
  return local_14;
}
