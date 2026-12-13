// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_value 的调用。
// 名称：OCSP_resp_find
// 地址：0x122928
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_resp_find(OCSP_BASICRESP *bs,OCSP_CERTID *id,int last)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  OCSP_RESPDATA *pOVar4;

  if (bs != (OCSP_BASICRESP *)0x0) {
    pOVar4 = bs[1].tbsResponseData;
    if (last < 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = last + 1;
    }
    for (; iVar2 = OPENSSL_sk_num(pOVar4), iVar3 < iVar2; iVar3 = iVar3 + 1) {
      puVar1 = (undefined4 *)OPENSSL_sk_value(pOVar4,iVar3);
      iVar2 = OCSP_id_cmp(id,(OCSP_CERTID *)*puVar1);
      if (iVar2 == 0) {
        return iVar3;
      }
    }
  }
  return -1;
}
