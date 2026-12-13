// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：EVP_PKEY_verify
// 地址：0x1d59f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PKEY_verify(EVP_PKEY_CTX *ctx,uchar *sig,size_t siglen,uchar *tbs,size_t tbslen)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (((ctx == (EVP_PKEY_CTX *)0x0) || (*(int *)ctx == 0)) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)ctx + 0x30), UNRECOVERED_JUMPTABLE == (code *)0x0))
  {
    ERR_put_error(6,0x8e,0x96,"pmeth_fn.c",0x8e);
    iVar1 = -2;
  }
  else {
    if (*(int *)(ctx + 0x10) == 0x10) {
                    /* WARNING: Could not recover jumptable at 0x001d5a14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (*UNRECOVERED_JUMPTABLE)();
      return iVar1;
    }
    ERR_put_error(6,0x8e,0x97,"pmeth_fn.c",0x92);
    iVar1 = -1;
  }
  return iVar1;
}
