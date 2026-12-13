// 功能：功能未能确认；可见对 DSA_new、BN_GENCB_new 的调用。
// 名称：DSA_generate_parameters
// 地址：0xae680
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

DSA * DSA_generate_parameters
                (int bits,uchar *seed,int seed_len,int *counter_ret,ulong *h_ret,callback *callback,
                void *cb_arg)

{
  DSA *dsa;
  BN_GENCB *cb;
  int iVar1;

  dsa = DSA_new();
  if (dsa == (DSA *)0x0) {
    return (DSA *)0x0;
  }
  cb = (BN_GENCB *)BN_GENCB_new();
  if (cb != (BN_GENCB *)0x0) {
    BN_GENCB_set_old(cb,callback,cb_arg);
    iVar1 = DSA_generate_parameters_ex(dsa,bits,seed,seed_len,counter_ret,h_ret,cb);
    if (iVar1 != 0) {
      BN_GENCB_free(cb);
      return dsa;
    }
    BN_GENCB_free(cb);
  }
  DSA_free(dsa);
  return (DSA *)0x0;
}
