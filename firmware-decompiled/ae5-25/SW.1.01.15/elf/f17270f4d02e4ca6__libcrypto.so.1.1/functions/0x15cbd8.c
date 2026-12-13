// 功能：功能未能确认；可见对 OPENSSL_sk_find 的调用。
// 名称：X509_TRUST_get_by_id
// 地址：0x15cbd8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_TRUST_get_by_id(int id)

{
  int iVar1;
  int local_20 [7];

  if (id - 1U < 8) {
    return id - 1U;
  }
  if (DAT_001df5a0 == 0) {
    return -1;
  }
  local_20[0] = id;
  iVar1 = OPENSSL_sk_find(DAT_001df5a0,local_20);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = iVar1 + 8;
  }
  return iVar1;
}
