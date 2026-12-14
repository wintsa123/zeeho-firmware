// 功能：实现 OCSP_REQ_CTX_i2d：处理相关业务逻辑；调用 ASN1_item_i2d、BIO_printf、ASN1_item_i2d_bio，使用字符串 "Content-Type: application/ocsp-request\r Cont…"，根据条件分支处理，读写参数对象字段。
// 名称：OCSP_REQ_CTX_i2d
// 地址：0x123118
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 OCSP_REQ_CTX_i2d(undefined4 *param_1,ASN1_ITEM *param_2,ASN1_VALUE *param_3)

{
  int iVar1;

  iVar1 = ASN1_item_i2d(param_3,(uchar **)0x0,param_2);
  iVar1 = BIO_printf((BIO *)param_1[4],
                     "Content-Type: application/ocsp-request\r\nContent-Length: %d\r\n\r\n",iVar1);
  if ((iVar1 < 1) || (iVar1 = ASN1_item_i2d_bio(param_2,(BIO *)param_1[4],param_3), iVar1 < 1)) {
    return 0;
  }
  *param_1 = 0x1005;
  return 1;
}
