// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：SSL_CTX_get_ciphers
// 地址：0x34a84
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_CTX_get_ciphers(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 4);
  }
  return uVar1;
}
