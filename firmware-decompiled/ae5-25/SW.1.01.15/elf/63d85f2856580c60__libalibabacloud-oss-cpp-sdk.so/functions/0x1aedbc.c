// 功能：功能未能确认；可见对 std::_Function_base::_Function_base 的调用。
// 名称：FUN_001aedbc
// 地址：0x1aedbc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Function_base * FUN_001aedbc(_Function_base *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  std::_Function_base::_Function_base(param_1);
  iVar1 = FUN_001af5ec(param_2);
  if (iVar1 != 0) {
    uVar2 = FUN_001af602(param_2);
    FUN_001af618(param_1,uVar2);
    *(undefined4 *)(param_1 + 0xc) = 0x1af63d;
    *(undefined4 *)(param_1 + 8) = 0x1af65b;
  }
  return param_1;
}
