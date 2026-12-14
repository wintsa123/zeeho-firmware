// 功能：实现 OBJ_txt2obj：处理相关业务逻辑；调用 OBJ_sn2nid、OBJ_ln2nid、OBJ_nid2obj、a2d_ASN1_OBJECT、ASN1_object_size，使用字符串 "crypto/objects/obj_dat.c"，根据条件分支处理，返回处理结果。
// 名称：OBJ_txt2obj
// 地址：0x121be4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_OBJECT * OBJ_txt2obj(char *s,int no_name)

{
  int iVar1;
  int num;
  uchar *ptr;
  ASN1_OBJECT *pAVar2;
  uchar *local_28;
  uchar *local_24 [2];

  if ((no_name == 0) && ((iVar1 = OBJ_sn2nid(s), iVar1 != 0 || (iVar1 = OBJ_ln2nid(s), iVar1 != 0)))
     ) {
    pAVar2 = OBJ_nid2obj(iVar1);
    return pAVar2;
  }
  iVar1 = a2d_ASN1_OBJECT((uchar *)0x0,0,s,-1);
  if ((iVar1 < 1) || (num = ASN1_object_size(0,iVar1,6), num < 0)) {
    return (ASN1_OBJECT *)0x0;
  }
  ptr = CRYPTO_malloc(num,"crypto/objects/obj_dat.c",0x17b);
  if (ptr == (uchar *)0x0) {
    ERR_put_error(8,0x6c,0x41,"crypto/objects/obj_dat.c",0x17c);
    pAVar2 = (ASN1_OBJECT *)0x0;
  }
  else {
    local_28 = ptr;
    ASN1_put_object(&local_28,0,iVar1,6,0);
    a2d_ASN1_OBJECT(local_28,iVar1,s,-1);
    local_24[0] = ptr;
    pAVar2 = d2i_ASN1_OBJECT((ASN1_OBJECT **)0x0,local_24,num);
    CRYPTO_free(ptr);
  }
  return pAVar2;
}
