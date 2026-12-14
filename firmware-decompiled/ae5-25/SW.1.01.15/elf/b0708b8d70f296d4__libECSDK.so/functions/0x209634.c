// 功能：实现 ECDSA_sign_setup：转换、编码或序列化数据；调用 ecdsa_check，根据条件分支处理，返回处理结果。
// 名称：ECDSA_sign_setup
// 地址：0x209634
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ECDSA_sign_setup(EC_KEY *eckey,BN_CTX *ctx,BIGNUM **kinv,BIGNUM **rp)

{
  int iVar1;

  iVar1 = ecdsa_check();
  if (iVar1 == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0020965c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (**(code **)(*(int *)(iVar1 + 0xc) + 8))(eckey,ctx,kinv,rp);
  return iVar1;
}
