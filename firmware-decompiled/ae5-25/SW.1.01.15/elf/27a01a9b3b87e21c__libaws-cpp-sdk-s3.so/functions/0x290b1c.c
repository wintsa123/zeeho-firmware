// 功能：功能未能确认；可见对 std::_Function_base::_Function_base 的调用。
// 名称：FUN_00290b1c
// 地址：0x290b1c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

_Function_base * FUN_00290b1c(_Function_base *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  std::_Function_base::_Function_base(param_1);
  iVar1 = FUN_0029c566(param_2);
  if (iVar1 != 0) {
    uVar2 = FUN_0029c57c(param_2);
    FUN_0029c592(param_1,uVar2);
    *(undefined4 *)(param_1 + 0xc) = 0x29c5b7;
    *(undefined4 *)(param_1 + 8) = 0x29c5d5;
  }
  return param_1;
}
