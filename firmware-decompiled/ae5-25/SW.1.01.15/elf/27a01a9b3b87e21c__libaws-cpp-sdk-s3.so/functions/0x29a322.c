// 功能：功能未能确认；可见对 std::_Function_base::_Function_base 的调用。
// 名称：FUN_0029a322
// 地址：0x29a322
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

_Function_base * FUN_0029a322(_Function_base *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  std::_Function_base::_Function_base(param_1);
  iVar1 = FUN_002a4a08(param_2);
  if (iVar1 != 0) {
    uVar2 = FUN_002a4a1e(param_2);
    FUN_002a4a34(param_1,uVar2);
    *(undefined4 *)(param_1 + 0xc) = 0x2a4a59;
    *(undefined4 *)(param_1 + 8) = 0x2a4a77;
  }
  return param_1;
}
