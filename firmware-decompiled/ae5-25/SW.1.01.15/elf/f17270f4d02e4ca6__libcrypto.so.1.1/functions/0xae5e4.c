// 功能：实现 DSA_verify：检查条件或比较数据并返回判断结果；调用 DSA_SIG_new、d2i_DSA_SIG、i2d_DSA_SIG、memcmp、DSA_do_verify，使用字符串 "crypto/dsa/dsa_asn1.c"，根据条件分支处理，返回处理结果。
// 名称：DSA_verify
// 地址：0xae5e4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int DSA_verify(int type,uchar *dgst,int dgst_len,uchar *sigbuf,int siglen,DSA *dsa)

{
  DSA_SIG *pDVar1;
  int iVar2;
  int iVar3;
  uchar *puVar4;
  DSA_SIG *local_24;
  uchar *local_20;
  uchar *local_1c;

  local_1c = (uchar *)0x0;
  local_20 = sigbuf;
  local_24 = DSA_SIG_new();
  if (local_24 == (DSA_SIG *)0x0) {
    iVar3 = -1;
  }
  else {
    pDVar1 = d2i_DSA_SIG(&local_24,&local_20,siglen);
    if (pDVar1 == (DSA_SIG *)0x0) {
      siglen = -1;
      iVar3 = -1;
      puVar4 = local_1c;
    }
    else {
      iVar2 = i2d_DSA_SIG(local_24,&local_1c);
      puVar4 = local_1c;
      if (siglen == iVar2) {
        iVar3 = -1;
        iVar2 = memcmp(sigbuf,local_1c,siglen);
        if (iVar2 == 0) {
          iVar3 = DSA_do_verify(dgst,dgst_len,local_24,dsa);
          puVar4 = local_1c;
        }
      }
      else {
        iVar3 = -1;
        siglen = iVar2;
      }
    }
    CRYPTO_clear_free(puVar4,siglen,"crypto/dsa/dsa_asn1.c",0x98);
    DSA_SIG_free(local_24);
  }
  return iVar3;
}
