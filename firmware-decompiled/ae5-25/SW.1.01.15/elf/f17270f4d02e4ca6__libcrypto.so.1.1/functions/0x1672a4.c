// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_value 的调用。
// 名称：X509v3_addr_inherits
// 地址：0x1672a4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
X509v3_addr_inherits(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  int iVar2;

  if (param_1 == 0) {
    return 0;
  }
  iVar2 = 0;
  do {
    iVar1 = OPENSSL_sk_num(param_1);
    if (iVar1 <= iVar2) {
      return 0;
    }
    iVar1 = OPENSSL_sk_value(param_1,iVar2,extraout_r2,iVar1,param_4);
    iVar2 = iVar2 + 1;
  } while (**(int **)(iVar1 + 4) != 0);
  return 1;
}
