// 功能：实现 ECDSA_do_sign_ex：转换、编码或序列化数据；调用 ERR_put_error，使用字符串 "crypto/ec/ecdsa_sign.c"，根据条件分支处理，返回处理结果。
// 名称：ECDSA_do_sign_ex
// 地址：0xcd4a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ECDSA_SIG * ECDSA_do_sign_ex(uchar *dgst,int dgstlen,BIGNUM *kinv,BIGNUM *rp,EC_KEY *eckey)

{
  ECDSA_SIG *pEVar1;

  if (*(code **)(*(int *)eckey + 0x30) == (code *)0x0) {
    ERR_put_error(0x10,0xfb,0x98,"crypto/ec/ecdsa_sign.c",0x19);
    return (ECDSA_SIG *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x000cd4b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pEVar1 = (ECDSA_SIG *)(**(code **)(*(int *)eckey + 0x30))(dgst);
  return pEVar1;
}
