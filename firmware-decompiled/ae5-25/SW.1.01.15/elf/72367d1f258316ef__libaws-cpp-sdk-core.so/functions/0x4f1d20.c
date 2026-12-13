// 功能：功能未能确认；可见调用方 s2n_connection_get_peer_cert_chain。
// 名称：FUN_004f1d20
// 地址：0x4f1d20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_004f1d20(int param_1)

{
  undefined1 uVar1;

  if ((param_1 == 0) || ((*(int *)(param_1 + 0x10) != 4 && (*(int *)(param_1 + 0x10) != 5)))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
