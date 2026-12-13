// 功能：功能未能确认；可见对 ERR_clear_error、SSL_CTX_check_private_key 的调用。
// 名称：FUN_00072b04
// 地址：0x72b04
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00072b04(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  SSL_CTX *ctx;

  if (param_2 == 0) {
LAB_00072b0e:
    uVar1 = 0;
  }
  else {
    ctx = (SSL_CTX *)*param_1;
    iVar2 = FUN_00071c7c(param_1,0,param_2,param_3,param_4);
    if ((iVar2 == 0) || (iVar2 = FUN_00072ab0(param_1,0,param_2,param_3), iVar2 == 0)) {
      ERR_clear_error();
      iVar2 = SSL_CTX_check_private_key(ctx);
      if (iVar2 != 0) goto LAB_00072b0e;
      FUN_00070f1c(3,"tls_global_private_key","Private key failed verification");
    }
    else {
      FUN_00070f1c(3,"tls_global_private_key","Failed to load private key");
      ERR_clear_error();
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
