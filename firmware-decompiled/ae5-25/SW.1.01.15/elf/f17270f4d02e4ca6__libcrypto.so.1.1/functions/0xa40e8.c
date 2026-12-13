// 功能：功能未能确认；可见对 CRYPTO_zalloc、ERR_put_error 的调用。
// 名称：CT_POLICY_EVAL_CTX_new
// 地址：0xa40e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CT_POLICY_EVAL_CTX_new(void)

{
  int iVar1;
  time_t tVar2;

  iVar1 = CRYPTO_zalloc(0x18,"crypto/ct/ct_policy.c",0x1e);
  if (iVar1 == 0) {
    ERR_put_error(0x32,0x85,0x41,"crypto/ct/ct_policy.c",0x21);
  }
  else {
    tVar2 = time((time_t *)0x0);
    *(longlong *)(iVar1 + 0x10) = (longlong)(tVar2 + 300) * 1000;
  }
  return iVar1;
}
