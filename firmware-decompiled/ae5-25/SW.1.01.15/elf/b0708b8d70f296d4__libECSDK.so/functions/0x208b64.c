// 功能：功能未能确认；可见对 ecdsa_check、CRYPTO_set_ex_data 的调用。
// 名称：ECDSA_set_ex_data
// 地址：0x208b64
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ECDSA_set_ex_data(EC_KEY *d,int idx,void *arg)

{
  int iVar1;

  iVar1 = ecdsa_check(d);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = CRYPTO_set_ex_data((CRYPTO_EX_DATA *)(iVar1 + 0x10),idx,arg);
  return iVar1;
}
