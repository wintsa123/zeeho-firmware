// 功能：功能未能确认；可见调用方 std::_Sp_counted_base::_M_weak_add_ref。
// 名称：FUN_003ed028
// 地址：0x3ed028
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003ed028(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_003ecf0c();
  if (iVar1 == 0) {
    FUN_003ecfc8(param_1,param_2);
  }
  else {
    FUN_003ecf6e(param_1,param_2);
  }
  return;
}
