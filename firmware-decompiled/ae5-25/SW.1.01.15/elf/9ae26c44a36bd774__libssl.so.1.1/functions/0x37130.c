// 功能：功能未能确认。
// 名称：SSL_client_hello_get0_legacy_version
// 地址：0x37130
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_client_hello_get0_legacy_version(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 + 0x5b0) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x5b0) + 4);
  }
  return uVar1;
}
