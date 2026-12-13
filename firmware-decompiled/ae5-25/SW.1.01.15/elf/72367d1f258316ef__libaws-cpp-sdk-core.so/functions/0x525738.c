// 功能：功能未能确认；可见对 s2n_connection_is_quic_enabled 的调用。
// 名称：FUN_00525738
// 地址：0x525738
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_00525738(undefined4 param_1)

{
  int iVar1;

  iVar1 = s2n_connection_is_quic_enabled(param_1);
  return iVar1 == 0;
}
