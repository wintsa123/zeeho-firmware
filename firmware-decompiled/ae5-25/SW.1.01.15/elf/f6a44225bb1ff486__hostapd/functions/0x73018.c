// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_write、FUN_00070f1c、BIO_ctrl、FUN_00033cfc、SSL_read，使用字符串 "Decryption failed - BIO_write"，并访问全局量 LAB_0007302e，根据条件分支处理。
// 名称：FUN_00073018
// 地址：0x73018
// 组件：hostapd
// 反编译器：Ghidra 12.2

int * FUN_00073018(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  char *pcVar4;

  iVar1 = BIO_write(*(BIO **)(param_2 + 0x10),*(void **)(param_3 + 8),*(int *)(param_3 + 4));
  if (iVar1 < 0) {
    pcVar4 = "Decryption failed - BIO_write";
LAB_0007302e:
    FUN_00070f1c(3,"tls_connection_decrypt",pcVar4);
    return (int *)0x0;
  }
  lVar2 = BIO_ctrl(*(BIO **)(param_2 + 0x14),1,0,(void *)0x0);
  if (lVar2 < 0) {
    pcVar4 = "BIO_reset failed";
    goto LAB_0007302e;
  }
  piVar3 = (int *)FUN_00033cfc(*(int *)(param_3 + 4) * 3 + 0x5dc);
  if (piVar3 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar1 = SSL_read(*(SSL **)(param_2 + 0xc),(void *)piVar3[2],*piVar3);
  if (iVar1 < 0) {
    iVar1 = SSL_get_error(*(SSL **)(param_2 + 0xc),iVar1);
    if (iVar1 != 2) {
      FUN_00070f1c(3,"tls_connection_decrypt","Decryption failed - SSL_read");
      goto LAB_000730a6;
    }
    FUN_000337a0(2,"SSL: SSL_connect - want more data");
    iVar1 = 0;
  }
  FUN_00033de6(piVar3,iVar1);
  if (-1 < (int)((uint)*(byte *)(param_2 + 0x50) << 0x1c)) {
    return piVar3;
  }
  FUN_000337a0(3,"TLS: Heartbeat attack detected - do not send response");
LAB_000730a6:
  FUN_00033dac(piVar3);
  return (int *)0x0;
}
