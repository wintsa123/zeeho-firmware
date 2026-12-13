// 功能：功能未能确认；可见对 std::_Function_base::_Function_base 的调用。
// 名称：FUN_001729c2
// 地址：0x1729c2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Function_base * FUN_001729c2(_Function_base *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  std::_Function_base::_Function_base(param_1);
  iVar1 = FUN_00172f30(param_2);
  if (iVar1 != 0) {
    uVar2 = FUN_00172f46(param_2);
    FUN_00172f5c(param_1,uVar2);
    *(undefined4 *)(param_1 + 0xc) = 0x172f81;
    *(undefined4 *)(param_1 + 8) = 0x172fa5;
  }
  return param_1;
}
