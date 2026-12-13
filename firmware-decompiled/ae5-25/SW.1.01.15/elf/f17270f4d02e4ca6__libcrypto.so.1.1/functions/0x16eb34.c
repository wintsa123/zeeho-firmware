// 功能：功能未能确认；可见对 OPENSSL_sk_find 的调用。
// 名称：X509_PURPOSE_get_by_id
// 地址：0x16eb34
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_PURPOSE_get_by_id(int id)

{
  int iVar1;
  int local_24 [8];

  if (id - 1U < 9) {
    return id - 1U;
  }
  if (DAT_001df5ac == 0) {
    return -1;
  }
  local_24[0] = id;
  iVar1 = OPENSSL_sk_find(DAT_001df5ac,local_24);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = iVar1 + 9;
  }
  return iVar1;
}
