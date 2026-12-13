// 功能：功能未能确认；可见对 X509_REQ_set_pubkey 的调用。
// 名称：FUN_000768a2
// 地址：0x768a2
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_000768a2(X509_REQ *param_1,EVP_PKEY *param_2)

{
  int iVar1;

  iVar1 = X509_REQ_set_pubkey(param_1,param_2);
  return -(uint)(iVar1 == 0);
}
