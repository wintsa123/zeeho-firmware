// 功能：功能未能确认；可见调用方 std::_Sp_counted_base::_M_release。
// 名称：FUN_0016f12c
// 地址：0x16f12c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0016f12c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0016f0a0();
  if (iVar1 == 0) {
    uVar2 = FUN_0016f102(param_1,param_2);
  }
  else {
    uVar2 = FUN_0016f0cc(param_1,param_2);
  }
  return uVar2;
}
