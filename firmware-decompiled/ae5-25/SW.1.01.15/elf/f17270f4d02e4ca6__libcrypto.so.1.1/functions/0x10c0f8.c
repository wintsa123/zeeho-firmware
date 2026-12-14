// 功能：实现 EVP_CIPHER_asn1_to_param：处理相关业务逻辑；调用 EVP_CIPHER_CTX_cipher、EVP_CIPHER_flags、EVP_CIPHER_get_asn1_iv、ERR_put_error，使用字符串 "crypto/evp/evp_lib.c"，并访问全局量 LAB_0010c122，根据条件分支处理。
// 名称：EVP_CIPHER_asn1_to_param
// 地址：0x10c0f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_CIPHER_asn1_to_param(EVP_CIPHER_CTX *c,ASN1_TYPE *type)

{
  uint uVar1;
  EVP_CIPHER *cipher;
  ulong uVar2;
  int reason;
  _func_1235 *p_Var3;

  p_Var3 = c->cipher->get_asn1_parameters;
  if (p_Var3 == (_func_1235 *)0x0) {
    if (-1 < (int)(c->cipher->flags << 0x13)) {
      uVar1 = 0xffffffff;
      reason = 0x7a;
      goto LAB_0010c122;
    }
    cipher = EVP_CIPHER_CTX_cipher(c);
    uVar2 = EVP_CIPHER_flags(cipher);
    uVar1 = uVar2 & 0xf0007;
    if (uVar1 == 0x10002) {
      return 1;
    }
    if (uVar1 < 0x10003) {
      if (uVar1 < 8) {
        if (uVar1 < 6) {
LAB_0010c172:
          uVar1 = EVP_CIPHER_get_asn1_iv(c,type);
          goto LAB_0010c106;
        }
      }
      else if (uVar1 != 0x10001) goto LAB_0010c172;
    }
    else if (uVar1 != 0x10003) goto LAB_0010c172;
  }
  else {
    uVar1 = (*p_Var3)(c,type);
LAB_0010c106:
    if (0 < (int)uVar1) {
      return uVar1;
    }
    if (uVar1 != 0xfffffffe) {
      uVar1 = uVar1 | (int)uVar1 >> 0x1f;
      reason = 0x7a;
      goto LAB_0010c122;
    }
  }
  uVar1 = 0xffffffff;
  reason = 0x6b;
LAB_0010c122:
  ERR_put_error(6,0xcc,reason,"crypto/evp/evp_lib.c",0x4f);
  return uVar1;
}
