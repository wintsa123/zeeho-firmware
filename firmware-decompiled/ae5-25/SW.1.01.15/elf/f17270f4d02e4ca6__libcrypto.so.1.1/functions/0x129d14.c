// 功能：实现 PKCS12_unpack_p7encdata：处理相关业务逻辑；调用 OBJ_obj2nid、PKCS12_item_decrypt_d2i，根据条件分支处理，返回处理结果。
// 名称：PKCS12_unpack_p7encdata
// 地址：0x129d14
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

stack_st_PKCS12_SAFEBAG * PKCS12_unpack_p7encdata(PKCS7 *p7,char *pass,int passlen)

{
  int iVar1;
  stack_st_PKCS12_SAFEBAG *psVar2;
  PKCS7_ENC_CONTENT *pPVar3;

  iVar1 = OBJ_obj2nid(p7->type);
  if (iVar1 == 0x1a) {
    pPVar3 = ((p7->d).encrypted)->enc_data;
    psVar2 = PKCS12_item_decrypt_d2i
                       (pPVar3->algorithm,(ASN1_ITEM *)PKCS12_SAFEBAGS_it,pass,passlen,
                        pPVar3->enc_data,1);
  }
  else {
    psVar2 = (stack_st_PKCS12_SAFEBAG *)0x0;
  }
  return psVar2;
}
