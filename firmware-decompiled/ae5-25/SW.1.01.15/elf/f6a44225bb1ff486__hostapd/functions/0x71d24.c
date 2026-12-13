// 功能：功能未能确认；可见对 SSL_CTX_use_certificate_file、SSL_CTX_use_certificate_chain_file 的调用。
// 名称：FUN_00071d24
// 地址：0x71d24
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00071d24(SSL_CTX *param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;

  if ((((param_2 == (char *)0x0) ||
       (iVar2 = SSL_CTX_use_certificate_file(param_1,param_2,2), iVar2 == 1)) ||
      (iVar2 = SSL_CTX_use_certificate_chain_file(param_1,param_2), iVar2 == 1)) ||
     (iVar2 = SSL_CTX_use_certificate_file(param_1,param_2,1), iVar2 == 1)) {
    uVar1 = 0;
  }
  else {
    FUN_00070f1c(3,"tls_global_client_cert","Failed to load client certificate");
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
