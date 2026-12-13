// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：EVP_PKEY_keygen_init
// 地址：0x110660
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PKEY_keygen_init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  code *pcVar2;

  if (((ctx == (EVP_PKEY_CTX *)0x0) || (iVar1 = *(int *)ctx, iVar1 == 0)) ||
     (*(int *)(iVar1 + 0x20) == 0)) {
    ERR_put_error(6,0x93,0x96,"crypto/evp/pmeth_gn.c",0x49);
    iVar1 = -2;
  }
  else {
    pcVar2 = *(code **)(iVar1 + 0x1c);
    *(undefined4 *)(ctx + 0x10) = 4;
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
