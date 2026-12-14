// 功能：实现 EVP_CIPHER_param_to_asn1：处理相关业务逻辑；调用 EVP_CIPHER_CTX_cipher、EVP_CIPHER_flags、EVP_CIPHER_CTX_nid、ASN1_TYPE_set、EVP_CIPHER_set_asn1_iv，使用字符串 "crypto/evp/evp_lib.c"，并访问全局量 LAB_0010c2fe，根据条件分支处理。
// 名称：EVP_CIPHER_param_to_asn1
// 地址：0x10c2d4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_CIPHER_param_to_asn1(EVP_CIPHER_CTX *c,ASN1_TYPE *type)

{
  uint uVar1;
  EVP_CIPHER *cipher;
  ulong uVar2;
  int iVar3;
  _func_1234 *p_Var4;

  p_Var4 = c->cipher->set_asn1_parameters;
  if (p_Var4 == (_func_1234 *)0x0) {
    if (-1 < (int)(c->cipher->flags << 0x13)) {
      uVar1 = 0xffffffff;
      iVar3 = 0x7a;
      goto LAB_0010c2fe;
    }
    cipher = EVP_CIPHER_CTX_cipher(c);
    uVar2 = EVP_CIPHER_flags(cipher);
    uVar1 = uVar2 & 0xf0007;
    if (uVar1 == 0x10002) {
      iVar3 = EVP_CIPHER_CTX_nid(c);
      if (iVar3 == 0xf6) {
        ASN1_TYPE_set(type,5,(void *)0x0);
        return 1;
      }
      return 1;
    }
    if (uVar1 < 0x10003) {
      if (uVar1 < 8) {
        if (uVar1 < 6) {
LAB_0010c34a:
          uVar1 = EVP_CIPHER_set_asn1_iv(c,type);
          goto LAB_0010c2e2;
        }
      }
      else if (uVar1 != 0x10001) goto LAB_0010c34a;
    }
    else if (uVar1 != 0x10003) goto LAB_0010c34a;
  }
  else {
    uVar1 = (*p_Var4)(c,type);
LAB_0010c2e2:
    if (0 < (int)uVar1) {
      return uVar1;
    }
    if (uVar1 != 0xfffffffe) {
      uVar1 = uVar1 | (int)uVar1 >> 0x1f;
      iVar3 = 0x7a;
      goto LAB_0010c2fe;
    }
  }
  uVar1 = 0xffffffff;
  iVar3 = 0xe4;
LAB_0010c2fe:
  ERR_put_error(6,0xcd,iVar3,"crypto/evp/evp_lib.c",0x2c);
  return uVar1;
}
