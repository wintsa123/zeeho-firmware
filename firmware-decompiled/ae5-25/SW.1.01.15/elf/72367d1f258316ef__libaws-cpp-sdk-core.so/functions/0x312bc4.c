// 功能：功能未能确认；可见调用方 std::_Sp_counted_base::_M_add_ref_copy。
// 名称：FUN_00312bc4
// 地址：0x312bc4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00312bc4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_00312990();
  if (iVar1 == 0) {
    FUN_00312b64(param_1,param_2);
  }
  else {
    FUN_00312b0a(param_1,param_2);
  }
  return;
}
