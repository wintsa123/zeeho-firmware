// 功能：功能未能确认。
// 名称：SSL_client_hello_get0_ciphers
// 地址：0x37168
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_client_hello_get0_ciphers(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(param_1 + 0x5b0);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(iVar1 + 0x150);
    }
    uVar2 = *(undefined4 *)(iVar1 + 0x154);
  }
  return uVar2;
}
