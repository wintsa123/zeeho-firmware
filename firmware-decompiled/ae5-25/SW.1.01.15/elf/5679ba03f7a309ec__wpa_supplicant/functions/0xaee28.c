// 功能：功能未能确认；可见对 BIO_ctrl、SSL_write 的调用。
// 名称：FUN_000aee28
// 地址：0xaee28
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int * FUN_000aee28(undefined4 param_1,int param_2,int param_3)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;

  if (param_2 != 0) {
    lVar1 = BIO_ctrl(*(BIO **)(param_2 + 0x10),1,0,(void *)0x0);
    if ((lVar1 < 0) || (lVar1 = BIO_ctrl(*(BIO **)(param_2 + 0x14),1,0,(void *)0x0), lVar1 < 0)) {
      pcVar4 = "BIO_reset failed";
    }
    else {
      iVar2 = SSL_write(*(SSL **)(param_2 + 0xc),*(void **)(param_3 + 8),*(int *)(param_3 + 4));
      if (-1 < iVar2) {
        piVar3 = (int *)FUN_00020e90(*(int *)(param_3 + 4) + 300);
        if (piVar3 == (int *)0x0) {
          return (int *)0x0;
        }
        iVar2 = BIO_read(*(BIO **)(param_2 + 0x14),(void *)piVar3[2],*piVar3);
        if (iVar2 < 0) {
          FUN_000acb4c(3,"tls_connection_encrypt","Encryption failed - BIO_read");
          FUN_00020f40(piVar3);
          return (int *)0x0;
        }
        FUN_00020f7a(piVar3);
        return piVar3;
      }
      pcVar4 = "Encryption failed - SSL_write";
    }
    FUN_000acb4c(3,"tls_connection_encrypt",pcVar4);
  }
  return (int *)0x0;
}
