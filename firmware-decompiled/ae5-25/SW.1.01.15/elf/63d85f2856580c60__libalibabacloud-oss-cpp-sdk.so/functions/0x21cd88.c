// 功能：功能未能确认；可见对 std::_Function_base::_Function_base 的调用。
// 名称：FUN_0021cd88
// 地址：0x21cd88
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Function_base *
FUN_0021cd88(_Function_base *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_8;
  undefined4 uStack_4;

  local_8 = param_3;
  uStack_4 = param_4;
  std::_Function_base::_Function_base(param_1);
  iVar1 = FUN_0021ce7c(&local_8);
  if (iVar1 != 0) {
    uVar2 = FUN_0021ce92(&local_8);
    FUN_0021cea8(param_1,uVar2);
    *(undefined4 *)(param_1 + 0xc) = 0x21cecd;
    *(undefined4 *)(param_1 + 8) = 0x21cf0b;
  }
  return param_1;
}
