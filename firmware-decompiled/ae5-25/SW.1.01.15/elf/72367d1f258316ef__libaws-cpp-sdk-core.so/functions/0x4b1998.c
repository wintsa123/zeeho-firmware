// 功能：功能未能确认；可见调用方 s2n_connection_client_cert_used。
// 名称：FUN_004b1998
// 地址：0x4b1998
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_004b1998(int param_1,uint param_2)

{
  undefined1 uVar1;

  if ((param_1 == 0) || ((param_2 & *(uint *)(param_1 + 0x69c)) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
