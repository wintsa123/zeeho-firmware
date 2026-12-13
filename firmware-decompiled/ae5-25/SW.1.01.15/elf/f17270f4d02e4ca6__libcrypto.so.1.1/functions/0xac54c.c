// 功能：功能未能确认；可见对 DH_new、BN_GENCB_new 的调用。
// 名称：DH_generate_parameters
// 地址：0xac54c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

DH * DH_generate_parameters(int prime_len,int generator,callback *callback,void *cb_arg)

{
  DH *dh;
  BN_GENCB *cb;
  int iVar1;

  dh = DH_new();
  if (dh != (DH *)0x0) {
    cb = (BN_GENCB *)BN_GENCB_new();
    if (cb == (BN_GENCB *)0x0) {
      DH_free(dh);
      dh = (DH *)0x0;
    }
    else {
      BN_GENCB_set_old(cb,callback,cb_arg);
      iVar1 = DH_generate_parameters_ex(dh,prime_len,generator,cb);
      if (iVar1 == 0) {
        BN_GENCB_free(cb);
        DH_free(dh);
        return (DH *)0x0;
      }
      BN_GENCB_free(cb);
    }
  }
  return dh;
}
