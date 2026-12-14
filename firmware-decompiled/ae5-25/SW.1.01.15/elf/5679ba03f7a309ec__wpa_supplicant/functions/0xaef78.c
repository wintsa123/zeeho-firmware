// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_write、FUN_000acb4c、SSL_accept、SSL_connect、SSL_get_error，使用字符串 "openssl_handshake"，并访问全局量 LAB_000aefd4，根据条件分支处理。
// 名称：FUN_000aef78
// 地址：0xaef78
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000aef78(int param_1,int param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  size_t len;
  uint uVar3;
  long lVar4;
  undefined4 uVar5;
  char *pcVar6;
  int *piVar7;
  char *pcVar8;

  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  if (((param_2 != 0) && (*(int *)(param_2 + 4) != 0)) &&
     (iVar2 = BIO_write(*(BIO **)(param_1 + 0x10),*(void **)(param_2 + 8),*(int *)(param_2 + 4)),
     iVar2 < 0)) {
    FUN_000acb4c(3,"openssl_handshake","Handshake failed - BIO_write");
    return 0;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x50) << 0x19) < 0) {
    iVar2 = SSL_accept(*(SSL **)(param_1 + 0xc));
  }
  else {
    iVar2 = SSL_connect(*(SSL **)(param_1 + 0xc));
  }
  if (iVar2 != 1) {
    iVar2 = SSL_get_error(*(SSL **)(param_1 + 0xc),iVar2);
    if (iVar2 == 2) {
      pcVar8 = "SSL: SSL_connect - want more data";
    }
    else {
      if (iVar2 != 3) {
        FUN_000acb4c(3,"openssl_handshake","SSL_connect");
        bVar1 = *(byte *)(param_1 + 0x50);
        *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
        if ((bVar1 & 0x60) == 0) {
          FUN_000204c8(2,"OpenSSL: Could not generate ClientHello");
          *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
          return bVar1 & 0x60;
        }
        goto LAB_000aefd4;
      }
      pcVar8 = "SSL: SSL_connect - want to write";
    }
    FUN_000204c8(2,pcVar8);
  }
LAB_000aefd4:
  if ((-1 < (int)((uint)*(byte *)(param_1 + 0x50) << 0x19)) && (*(int *)(param_1 + 0x3c) == 0)) {
    *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) | 0x20;
  }
  len = BIO_ctrl_pending(*(BIO **)(param_1 + 0x14));
  FUN_000204c8(2,"SSL: %d bytes pending from ssl_out",len);
  uVar3 = FUN_00020e90(len);
  if (uVar3 == 0) {
    FUN_000204c8(2,"SSL: Failed to allocate memory for handshake output (%d bytes)",len);
    lVar4 = BIO_ctrl(*(BIO **)(param_1 + 0x14),1,0,(void *)0x0);
    if (lVar4 < 0) {
      FUN_000acb4c(3,"openssl_handshake","BIO_reset failed");
      return 0;
    }
    return 0;
  }
  iVar2 = 0;
  if ((len == 0) ||
     (iVar2 = BIO_read(*(BIO **)(param_1 + 0x14),*(void **)(uVar3 + 8),len), -1 < iVar2)) {
    FUN_00020f7a(uVar3,iVar2);
    bVar1 = *(byte *)(param_1 + 0x50);
    if ((bVar1 & 8) == 0) {
      iVar2 = SSL_is_init_finished(*(undefined4 *)(param_1 + 0xc));
      if (iVar2 != 0) {
        uVar5 = FUN_000aef6c(*(undefined4 *)(param_1 + 8),param_1);
        FUN_000204c8(2,"OpenSSL: Handshake finished - resumed=%d",uVar5);
        if (((int)((uint)*(byte *)(param_1 + 0x50) << 0x19) < 0) &&
           (pcVar8 = malloc(2000), pcVar8 != (char *)0x0)) {
          pcVar6 = SSL_get_shared_ciphers(*(SSL **)(param_1 + 0xc),pcVar8,2000);
          if (pcVar6 != (char *)0x0) {
            pcVar8[1999] = bVar1 & 8;
            FUN_000204c8(2,"OpenSSL: Shared ciphers: %s",pcVar8);
          }
          free(pcVar8);
        }
        if ((param_3 != (int *)0x0) && (param_2 != 0)) {
          piVar7 = (int *)FUN_00020e90(*(int *)(param_2 + 4) + 100);
          if (piVar7 != (int *)0x0) {
            iVar2 = SSL_read(*(SSL **)(param_1 + 0xc),(void *)piVar7[2],*piVar7);
            if (iVar2 < 0) {
              iVar2 = SSL_get_error(*(SSL **)(param_1 + 0xc),iVar2);
              if (iVar2 - 2U < 2) {
                FUN_000204c8(2,"SSL: No Application Data included");
              }
              else {
                FUN_000acb4c(3,"openssl_get_appl_data","Failed to read possible Application Data");
              }
              FUN_00020f40(piVar7);
              piVar7 = (int *)0x0;
            }
            else {
              FUN_00020f7a(piVar7);
              FUN_000208a8(1,"SSL: Application Data in Finished message",piVar7[2],piVar7[1]);
            }
          }
          *param_3 = (int)piVar7;
        }
      }
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x50) << 0x1c)) {
        return uVar3;
      }
      FUN_000204c8(3,"TLS: Heartbeat attack detected - do not send response");
      if (param_3 != (int *)0x0) {
        FUN_00020f40(*param_3);
        *param_3 = 0;
      }
    }
    else {
      FUN_000204c8(3,"TLS: Heartbeat attack detected - do not send response");
    }
  }
  else {
    FUN_000acb4c(3,"openssl_handshake","Handshake failed - BIO_read");
    lVar4 = BIO_ctrl(*(BIO **)(param_1 + 0x14),1,0,(void *)0x0);
    if (lVar4 < 0) {
      FUN_000acb4c(3,"openssl_handshake","BIO_reset failed");
    }
  }
  FUN_00020f40(uVar3);
  return 0;
}
