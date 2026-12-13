// 功能：功能未能确认；可见调用方 std::_Sp_counted_base::_M_weak_release。
// 名称：FUN_003ecfea
// 地址：0x3ecfea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003ecfea(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_003ecf0c();
  if (iVar1 == 0) {
    uVar2 = FUN_003ecf9e(param_1,param_2);
  }
  else {
    uVar2 = FUN_003ecf38(param_1,param_2);
  }
  return uVar2;
}
