// 功能：实现 OCSP_response_get1_basic：查询、读取或获取所需数据；调用 ERR_put_error、OBJ_obj2nid、ASN1_item_unpack，使用字符串 "crypto/ocsp/ocsp_cl.c"，根据条件分支处理，返回处理结果。
// 名称：OCSP_response_get1_basic
// 地址：0x12282c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

OCSP_BASICRESP * OCSP_response_get1_basic(OCSP_RESPONSE *resp)

{
  int iVar1;
  OCSP_BASICRESP *pOVar2;
  OCSP_RESPBYTES *pOVar3;

  pOVar3 = resp->responseBytes;
  if (pOVar3 == (OCSP_RESPBYTES *)0x0) {
    ERR_put_error(0x27,0x6f,0x6c,"crypto/ocsp/ocsp_cl.c",0x9a);
  }
  else {
    iVar1 = OBJ_obj2nid(pOVar3->responseType);
    if (iVar1 == 0x16d) {
      pOVar2 = ASN1_item_unpack(pOVar3->response,(ASN1_ITEM *)OCSP_BASICRESP_it);
      return pOVar2;
    }
    ERR_put_error(0x27,0x6f,0x68,"crypto/ocsp/ocsp_cl.c",0x9e);
  }
  return (OCSP_BASICRESP *)0x0;
}
