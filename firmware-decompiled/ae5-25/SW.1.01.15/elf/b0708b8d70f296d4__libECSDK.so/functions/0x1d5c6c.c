// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：EVP_PKEY_decrypt_init
// 地址：0x1d5c6c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PKEY_decrypt_init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  code *pcVar2;

  if (((ctx == (EVP_PKEY_CTX *)0x0) || (iVar1 = *(int *)ctx, iVar1 == 0)) ||
     (*(int *)(iVar1 + 0x58) == 0)) {
    ERR_put_error(6,0x8a,0x96,"pmeth_fn.c",0xe1);
    iVar1 = -2;
  }
  else {
    pcVar2 = *(code **)(iVar1 + 0x54);
    *(undefined4 *)(ctx + 0x10) = 0x200;
    if (pcVar2 == (code *)0x0) {
      iVar1 = 1;
    }
    else {
      iVar1 = (*pcVar2)();
      if (iVar1 < 1) {
        *(undefined4 *)(ctx + 0x10) = 0;
      }
    }
  }
  return iVar1;
}
