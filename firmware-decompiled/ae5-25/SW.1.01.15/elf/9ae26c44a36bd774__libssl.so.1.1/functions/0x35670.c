// 功能：功能未能确认。
// 名称：SSL_CTX_get0_certificate
// 地址：0x35670
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_CTX_get0_certificate(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(undefined4 **)(param_1 + 0xbc) != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)**(undefined4 **)(param_1 + 0xbc);
  }
  return uVar1;
}
