// 功能：功能未能确认；可见对 OCSP_REQ_CTX_nbio、BIO_ctrl 的调用。
// 名称：OCSP_REQ_CTX_nbio_d2i
// 地址：0x1235f0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_REQ_CTX_nbio_d2i(undefined4 *param_1,undefined4 *param_2,ASN1_ITEM *param_3)

{
  int iVar1;
  long len;
  ASN1_VALUE *pAVar2;
  uchar *puStack_1c;

  iVar1 = OCSP_REQ_CTX_nbio();
  if (iVar1 == 1) {
    len = BIO_ctrl((BIO *)param_1[4],3,0,&puStack_1c);
    pAVar2 = ASN1_item_d2i((ASN1_VALUE **)0x0,&puStack_1c,len,param_3);
    *param_2 = pAVar2;
    if (pAVar2 == (ASN1_VALUE *)0x0) {
      *param_1 = 0x1000;
      iVar1 = 0;
    }
  }
  return iVar1;
}
