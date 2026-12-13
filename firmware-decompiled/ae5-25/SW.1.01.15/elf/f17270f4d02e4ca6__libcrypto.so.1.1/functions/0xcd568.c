// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：ECDSA_do_verify
// 地址：0xcd568
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ECDSA_do_verify(uchar *dgst,int dgst_len,ECDSA_SIG *sig,EC_KEY *eckey)

{
  int iVar1;

  if (*(code **)(*(int *)eckey + 0x38) == (code *)0x0) {
    ERR_put_error(0x10,0xfc,0x98,"crypto/ec/ecdsa_vrf.c",0x19);
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000cd57a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (**(code **)(*(int *)eckey + 0x38))(dgst);
  return iVar1;
}
