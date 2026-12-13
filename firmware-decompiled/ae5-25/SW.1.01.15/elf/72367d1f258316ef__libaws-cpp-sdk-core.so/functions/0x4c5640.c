// 功能：功能未能确认。
// 名称：s2n_connection_is_quic_enabled
// 地址：0x4c5640
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 s2n_connection_is_quic_enabled(byte *param_1)

{
  undefined1 uVar1;

  if (((param_1 == (byte *)0x0) || ((*param_1 & 4) == 0)) &&
     ((param_1 == (byte *)0x0 ||
      ((*(int *)(param_1 + 4) == 0 || ((**(byte **)(param_1 + 4) & 2) == 0)))))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
