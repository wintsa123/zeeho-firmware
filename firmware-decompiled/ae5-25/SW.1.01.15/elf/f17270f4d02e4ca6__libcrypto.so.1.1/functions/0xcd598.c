// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：ECDSA_verify
// 地址：0xcd598
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ECDSA_verify(int type,uchar *dgst,int dgstlen,uchar *sig,int siglen,EC_KEY *eckey)

{
  int iVar1;

  if (*(code **)(*(int *)eckey + 0x34) == (code *)0x0) {
    ERR_put_error(0x10,0xfd,0x98,"crypto/ec/ecdsa_vrf.c",0x29);
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000cd5ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (**(code **)(*(int *)eckey + 0x34))(type);
  return iVar1;
}
