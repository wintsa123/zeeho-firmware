// 功能：功能未能确认；可见调用方 std::_Sp_counted_base::_M_release。
// 名称：FUN_00312b86
// 地址：0x312b86
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00312b86(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00312990();
  if (iVar1 == 0) {
    uVar2 = FUN_00312b3a(param_1,param_2);
  }
  else {
    uVar2 = FUN_00312ad4(param_1,param_2);
  }
  return uVar2;
}
