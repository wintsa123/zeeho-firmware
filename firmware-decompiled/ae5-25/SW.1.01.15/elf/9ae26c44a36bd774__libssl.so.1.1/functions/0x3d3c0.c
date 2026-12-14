// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_get_srtp_profiles、FUN_00023f2c、FUN_00023e74、OPENSSL_sk_num、OPENSSL_sk_value，使用字符串 "ssl/statem/extensions_clnt.c"，并访问全局量 LAB_0003d3f4，根据条件分支处理。
// 名称：FUN_0003d3c0
// 地址：0x3d3c0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003d3c0(SSL *param_1,undefined4 param_2)

{
  stack_st_SRTP_PROTECTION_PROFILE *psVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  psVar1 = SSL_get_srtp_profiles(param_1);
  if (psVar1 == (stack_st_SRTP_PROTECTION_PROFILE *)0x0) {
    return 2;
  }
  iVar2 = FUN_00023f2c(param_2,0xe,2);
  if (((iVar2 == 0) || (iVar2 = FUN_00023e74(param_2,2), iVar2 == 0)) ||
     (iVar2 = FUN_00023e74(param_2,2), iVar2 == 0)) {
    uVar4 = 0x1a8;
  }
  else {
    iVar2 = OPENSSL_sk_num(psVar1);
    if (0 < iVar2) {
      iVar5 = 0;
      do {
        iVar3 = OPENSSL_sk_value(psVar1,iVar5);
        iVar5 = iVar5 + 1;
        if ((iVar3 == 0) || (iVar3 = FUN_00023f2c(param_2,*(undefined4 *)(iVar3 + 4),2), iVar3 == 0)
           ) {
          uVar4 = 0x1b3;
          goto LAB_0003d3f4;
        }
      } while (iVar5 != iVar2);
    }
    iVar2 = FUN_00023b94(param_2);
    if (((iVar2 != 0) && (iVar2 = FUN_00023f2c(param_2,0,1), iVar2 != 0)) &&
       (iVar2 = FUN_00023b94(param_2), iVar2 != 0)) {
      return 1;
    }
    uVar4 = 0x1bc;
  }
LAB_0003d3f4:
  FUN_00042048(param_1,0x50,0x1e2,0x44,"ssl/statem/extensions_clnt.c",uVar4);
  return 0;
}
