// 功能：功能未能确认；可见对 CRYPTO_zalloc、SSL_SRP_CTX_init 的调用。
// 名称：FUN_0002b884
// 地址：0x2b884
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_0002b884(int param_1)

{
  int iVar1;

  iVar1 = CRYPTO_zalloc(0x35c,"ssl/s3_lib.c",0xce0);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x7c) = iVar1;
    iVar1 = SSL_SRP_CTX_init(param_1);
    if (iVar1 != 0) {
      iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x10))(param_1);
      return iVar1 != 0;
    }
  }
  return false;
}
