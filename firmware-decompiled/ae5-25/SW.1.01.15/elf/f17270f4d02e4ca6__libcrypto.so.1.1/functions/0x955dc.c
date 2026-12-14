// 功能：实现 BN_RECP_CTX_set：设置、写入或发送数据；调用 BN_copy、BN_set_word、BN_num_bits，根据条件分支处理，返回处理结果。
// 名称：BN_RECP_CTX_set
// 地址：0x955dc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_RECP_CTX_set(BN_RECP_CTX *recp,BIGNUM *rdiv,BN_CTX *ctx)

{
  BIGNUM *pBVar1;
  int iVar2;

  pBVar1 = BN_copy(&recp->N,rdiv);
  if (pBVar1 != (BIGNUM *)0x0) {
    BN_set_word(&recp->Nr,0);
    iVar2 = BN_num_bits(rdiv);
    recp->num_bits = iVar2;
    recp->shift = 0;
  }
  return (uint)(pBVar1 != (BIGNUM *)0x0);
}
