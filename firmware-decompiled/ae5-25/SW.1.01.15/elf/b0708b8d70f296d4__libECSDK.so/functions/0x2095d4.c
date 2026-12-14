// 功能：实现 ECDSA_sign_ex：转换、编码或序列化数据；调用 RAND_seed、ECDSA_do_sign_ex、i2d_ECDSA_SIG、ECDSA_SIG_free，根据条件分支处理，返回处理结果。
// 名称：ECDSA_sign_ex
// 地址：0x2095d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ECDSA_sign_ex(int type,uchar *dgst,int dgstlen,uchar *sig,uint *siglen,BIGNUM *kinv,BIGNUM *rp,
                 EC_KEY *eckey)

{
  ECDSA_SIG *sig_00;
  uint uVar1;
  uchar *local_14;

  local_14 = sig;
  RAND_seed(dgst,dgstlen);
  sig_00 = ECDSA_do_sign_ex(dgst,dgstlen,kinv,rp,eckey);
  if (sig_00 == (ECDSA_SIG *)0x0) {
    *siglen = 0;
    return 0;
  }
  uVar1 = i2d_ECDSA_SIG(sig_00,&local_14);
  *siglen = uVar1;
  ECDSA_SIG_free(sig_00);
  return 1;
}
