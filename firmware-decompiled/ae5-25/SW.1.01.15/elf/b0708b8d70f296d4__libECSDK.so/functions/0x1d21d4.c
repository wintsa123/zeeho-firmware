// 功能：功能未能确认。
// 名称：EVP_DigestUpdate
// 地址：0x1d21d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_DigestUpdate(EVP_MD_CTX *ctx,void *d,size_t cnt)

{
  int iVar1;

                    /* WARNING: Could not recover jumptable at 0x001d21d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*ctx->update)(ctx,d,cnt);
  return iVar1;
}
