// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：EVP_PKEY_derive_init
// 地址：0x110308
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PKEY_derive_init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  code *pcVar2;

  if (((ctx == (EVP_PKEY_CTX *)0x0) || (iVar1 = *(int *)ctx, iVar1 == 0)) ||
     (*(int *)(iVar1 + 0x60) == 0)) {
    ERR_put_error(6,0x9a,0x96,"crypto/evp/pmeth_fn.c",0xd0);
    iVar1 = -2;
  }
  else {
    pcVar2 = *(code **)(iVar1 + 0x5c);
    *(undefined4 *)(ctx + 0x10) = 0x400;
    if (pcVar2 == (code *)0x0) {
      return 1;
    }
    iVar1 = (*pcVar2)();
    if (iVar1 < 1) {
      *(undefined4 *)(ctx + 0x10) = 0;
    }
  }
  return iVar1;
}
