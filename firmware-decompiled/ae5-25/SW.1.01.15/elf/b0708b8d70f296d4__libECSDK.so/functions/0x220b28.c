// 功能：实现 DSA_generate_parameters_ex：处理相关业务逻辑；调用 EVP_sha1、EVP_sha256、EVP_MD_size、dsa_builtin_paramgen，根据条件分支处理，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：DSA_generate_parameters_ex
// 地址：0x220b28
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int DSA_generate_parameters_ex
              (DSA *dsa,int bits,uchar *seed,int seed_len,int *counter_ret,ulong *h_ret,BN_GENCB *cb
              )

{
  int iVar1;
  EVP_MD *md;
  _func_1882 *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = dsa->meth->dsa_paramgen;
  if (UNRECOVERED_JUMPTABLE != (_func_1882 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00220b44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*UNRECOVERED_JUMPTABLE)(dsa,bits,seed,seed_len,counter_ret,h_ret,cb);
    return iVar1;
  }
  if (bits < 0x800) {
    md = EVP_sha1();
  }
  else {
    md = EVP_sha256();
  }
  iVar1 = EVP_MD_size(md);
  iVar1 = dsa_builtin_paramgen(dsa,bits,iVar1 << 3,md,seed,seed_len,0,counter_ret,h_ret,cb);
  return iVar1;
}
