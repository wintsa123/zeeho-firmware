// 功能：功能未能确认；可见对 ERR_clear_error、SSL_CTX_check_private_key 的调用。
// 名称：FUN_000ae7ec
// 地址：0xae7ec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000ae7ec(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  SSL_CTX *ctx;

  if (param_2 == 0) {
LAB_000ae7f6:
    uVar1 = 0;
  }
  else {
    ctx = (SSL_CTX *)*param_1;
    iVar2 = FUN_000ad90a(param_1,0,param_2,param_3,param_4);
    if ((iVar2 == 0) || (iVar2 = FUN_000ae798(param_1,0,param_2,param_3), iVar2 == 0)) {
      ERR_clear_error();
      iVar2 = SSL_CTX_check_private_key(ctx);
      if (iVar2 != 0) goto LAB_000ae7f6;
      FUN_000acb4c(3,"tls_global_private_key","Private key failed verification");
    }
    else {
      FUN_000acb4c(3,"tls_global_private_key","Failed to load private key");
      ERR_clear_error();
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
