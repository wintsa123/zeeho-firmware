// 功能：功能未能确认。
// 名称：DH_compute_key
// 地址：0x209a60
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int DH_compute_key(uchar *key,BIGNUM *pub_key,DH *dh)

{
  int iVar1;

                    /* WARNING: Could not recover jumptable at 0x00209a64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*dh->meth->compute_key)(key,pub_key,dh);
  return iVar1;
}
