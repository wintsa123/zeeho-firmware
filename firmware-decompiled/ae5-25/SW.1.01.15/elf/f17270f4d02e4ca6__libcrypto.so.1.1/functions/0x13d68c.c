// 功能：功能未能确认；可见对 ERR_put_error、RSA_size 的调用。
// 名称：RSA_sign
// 地址：0x13d68c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int RSA_sign(int type,uchar *m,uint m_length,uchar *sigret,uint *siglen,RSA *rsa)

{
  int iVar1;
  uint uVar2;
  _func_1768 *p_Var3;
  int local_28;
  uchar *local_24 [2];

  local_28 = 0;
  local_24[0] = (uchar *)0x0;
  p_Var3 = rsa->meth->rsa_sign;
  if (p_Var3 != (_func_1768 *)0x0) {
    iVar1 = (*p_Var3)(type,m,m_length,sigret,siglen,rsa);
    return iVar1;
  }
  if (type == 0x72) {
    if (m_length != 0x24) {
      ERR_put_error(4,0x75,0x83,"crypto/rsa/rsa_sign.c",0x58);
      return 0;
    }
    local_28 = 0x24;
LAB_0013d6ce:
    iVar1 = RSA_size(rsa);
    if (local_28 < iVar1 + -10) {
      iVar1 = 1;
      uVar2 = RSA_private_encrypt(local_28,m,sigret,rsa,1);
      if (0 < (int)uVar2) {
        *siglen = uVar2;
        goto LAB_0013d710;
      }
    }
    else {
      ERR_put_error(4,0x75,0x70,"crypto/rsa/rsa_sign.c",100);
    }
  }
  else {
    iVar1 = FUN_0013d5e8(local_24,&local_28,type,m,m_length);
    m = local_24[0];
    if (iVar1 != 0) goto LAB_0013d6ce;
  }
  iVar1 = 0;
LAB_0013d710:
  CRYPTO_clear_free(local_24[0],local_28,"crypto/rsa/rsa_sign.c",0x70);
  return iVar1;
}
