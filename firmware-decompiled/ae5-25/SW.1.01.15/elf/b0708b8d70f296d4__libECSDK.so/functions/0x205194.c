// 功能：实现 RSA_sign：转换、编码或序列化数据；调用 ERR_put_error、RSA_size、RSA_private_encrypt、OBJ_nid2obj、i2d_X509_SIG，使用字符串 "rsa_sign.c"，根据条件分支处理，返回处理结果。
// 名称：RSA_sign
// 地址：0x205194
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RSA_sign(int type,uchar *m,uint m_length,uchar *sigret,uint *siglen,RSA *rsa)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uchar *from;
  uint *extraout_r3;
  uint *extraout_r3_00;
  uint *puVar4;
  _func_1768 *p_Var5;
  uchar *local_54;
  X509_SIG local_50;
  ASN1_TYPE local_48;
  X509_ALGOR local_40;
  ASN1_OCTET_STRING local_38;

  if ((rsa->meth->flags << 0x19 < 0) && (p_Var5 = rsa->meth->rsa_sign, p_Var5 != (_func_1768 *)0x0))
  {
    iVar1 = (*p_Var5)(type,m,m_length,sigret,siglen,rsa);
    return iVar1;
  }
  if (type == 0x72) {
    if (m_length != 0x24) {
      ERR_put_error(4,0x75,0x83,"rsa_sign.c",0x5d);
      return 0;
    }
    iVar1 = RSA_size(rsa);
    if (0x2e < iVar1) {
      uVar2 = RSA_private_encrypt(0x24,m,sigret,rsa,1);
      puVar4 = extraout_r3;
      if (0 < (int)uVar2) {
        puVar4 = siglen;
      }
      if ((int)uVar2 < 1) {
        return (uint)(0 < (int)uVar2);
      }
      *puVar4 = uVar2;
      return (uint)(0 < (int)uVar2);
    }
  }
  else {
    local_50.algor = &local_40;
    local_40.algorithm = OBJ_nid2obj(type);
    if ((local_50.algor)->algorithm == (ASN1_OBJECT *)0x0) {
      ERR_put_error(4,0x75,0x75,"rsa_sign.c",0x66);
      return 0;
    }
    if ((local_50.algor)->algorithm->length == 0) {
      ERR_put_error(4,0x75,0x74,"rsa_sign.c",0x6b);
      return 0;
    }
    local_48.value.ptr = (char *)0x0;
    (local_50.algor)->parameter = &local_48;
    local_48.type = 5;
    local_50.digest = &local_38;
    local_38.length = m_length;
    local_38.data = m;
    iVar1 = i2d_X509_SIG(&local_50,(uchar **)0x0);
    iVar3 = RSA_size(rsa);
    if (iVar1 < iVar3 + -10) {
      from = CRYPTO_malloc(iVar3 + 1U,"rsa_sign.c",0x7e);
      if (from == (uchar *)0x0) {
        ERR_put_error(4,0x75,0x41,"rsa_sign.c",0x80);
        return 0;
      }
      local_54 = from;
      i2d_X509_SIG(&local_50,&local_54);
      uVar2 = RSA_private_encrypt(iVar1,from,sigret,rsa,1);
      puVar4 = extraout_r3_00;
      if (0 < (int)uVar2) {
        puVar4 = siglen;
      }
      if (0 < (int)uVar2) {
        *puVar4 = uVar2;
      }
      OPENSSL_cleanse(from,iVar3 + 1U);
      CRYPTO_free(from);
      return (uint)(0 < (int)uVar2);
    }
  }
  ERR_put_error(4,0x75,0x70,"rsa_sign.c",0x7a);
  return 0;
}
