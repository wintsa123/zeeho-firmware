// 功能：功能未能确认；可见对 OPENSSL_sk_num 的调用。
// 名称：OCSP_resp_count
// 地址：0x1228a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_resp_count(OCSP_BASICRESP *bs)

{
  int iVar1;

  if (bs == (OCSP_BASICRESP *)0x0) {
    return -1;
  }
  iVar1 = OPENSSL_sk_num(bs[1].tbsResponseData);
  return iVar1;
}
