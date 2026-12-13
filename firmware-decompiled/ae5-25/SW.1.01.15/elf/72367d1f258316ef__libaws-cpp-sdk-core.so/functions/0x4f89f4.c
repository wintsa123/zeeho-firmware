// 功能：功能未能确认；可见调用方 s2n_cert_chain_and_key_set_ocsp_data。
// 名称：FUN_004f89f4
// 地址：0x4f89f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004f89f4(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_004f3dc8(param_1);
  iVar2 = FUN_004f8a20(param_1);
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
