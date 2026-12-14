// 功能：实现 ECDSA_do_verify：检查条件或比较数据并返回判断结果；调用 ERR_put_error，使用字符串 "crypto/ec/ecdsa_vrf.c"，根据条件分支处理，返回处理结果。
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
