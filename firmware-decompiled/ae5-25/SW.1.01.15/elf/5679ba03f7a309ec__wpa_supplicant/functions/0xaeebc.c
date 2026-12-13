// 功能：功能未能确认；可见对 BIO_write、BIO_ctrl 的调用。
// 名称：FUN_000aeebc
// 地址：0xaeebc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int * FUN_000aeebc(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  char *pcVar4;

  iVar1 = BIO_write(*(BIO **)(param_2 + 0x10),*(void **)(param_3 + 8),*(int *)(param_3 + 4));
  if (iVar1 < 0) {
    pcVar4 = "Decryption failed - BIO_write";
LAB_000aeed2:
    FUN_000acb4c(3,"tls_connection_decrypt",pcVar4);
    return (int *)0x0;
  }
  lVar2 = BIO_ctrl(*(BIO **)(param_2 + 0x14),1,0,(void *)0x0);
  if (lVar2 < 0) {
    pcVar4 = "BIO_reset failed";
    goto LAB_000aeed2;
  }
  piVar3 = (int *)FUN_00020e90(*(int *)(param_3 + 4) * 3 + 0x5dc);
  if (piVar3 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar1 = SSL_read(*(SSL **)(param_2 + 0xc),(void *)piVar3[2],*piVar3);
  if (iVar1 < 0) {
    iVar1 = SSL_get_error(*(SSL **)(param_2 + 0xc),iVar1);
    if (iVar1 != 2) {
      FUN_000acb4c(3,"tls_connection_decrypt","Decryption failed - SSL_read");
      goto LAB_000aef4a;
    }
    FUN_000204c8(2,"SSL: SSL_connect - want more data");
    iVar1 = 0;
  }
  FUN_00020f7a(piVar3,iVar1);
  if (-1 < (int)((uint)*(byte *)(param_2 + 0x50) << 0x1c)) {
    return piVar3;
  }
  FUN_000204c8(3,"TLS: Heartbeat attack detected - do not send response");
LAB_000aef4a:
  FUN_00020f40(piVar3);
  return (int *)0x0;
}
