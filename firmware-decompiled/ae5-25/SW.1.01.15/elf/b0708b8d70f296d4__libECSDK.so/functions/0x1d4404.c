// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：EVP_CIPHER_param_to_asn1
// 地址：0x1d4404
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_CIPHER_param_to_asn1(EVP_CIPHER_CTX *c,ASN1_TYPE *type)

{
  int iVar1;
  ulong uVar2;
  ASN1_STRING *str;
  uint uVar3;
  _func_1234 *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = c->cipher->set_asn1_parameters;
  if (UNRECOVERED_JUMPTABLE != (_func_1234 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001d4412. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*UNRECOVERED_JUMPTABLE)(c,type);
    return iVar1;
  }
  if ((int)(c->cipher->flags << 0x13) < 0) {
    uVar2 = EVP_CIPHER_CTX_flags(c);
    uVar3 = uVar2 & 0xf0007;
    if (uVar3 != 0x10001) {
      if (uVar3 < 0x10002) {
        if (uVar3 - 6 < 2) {
          return -1;
        }
      }
      else if (uVar3 == 0x10002) {
        iVar1 = EVP_CIPHER_CTX_nid(c);
        if (iVar1 == 0xf6) {
          ASN1_TYPE_set(type,5,(void *)0x0);
          return 1;
        }
        return 1;
      }
      if (type == (ASN1_TYPE *)0x0) {
        return 0;
      }
      uVar3 = EVP_CIPHER_CTX_iv_length(c);
      if (0x10 < uVar3) {
        OpenSSLDie("evp_lib.c",0x94,"j <= sizeof(c->iv)");
      }
      str = ASN1_STRING_type_new(4);
      if (str == (ASN1_STRING *)0x0) {
        return 0;
      }
      iVar1 = ASN1_STRING_set(str,c->oiv,uVar3);
      if (iVar1 == 0) {
        ASN1_STRING_free(str);
        return 0;
      }
      ASN1_TYPE_set(type,4,str);
      return 1;
    }
  }
  return -1;
}
