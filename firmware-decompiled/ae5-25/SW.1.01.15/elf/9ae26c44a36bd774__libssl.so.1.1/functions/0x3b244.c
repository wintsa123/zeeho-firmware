// 功能：实现 SSL_SESSION_print：输出日志或调试信息；调用 BIO_puts、FUN_00035578、BIO_printf、ld、BIO_dump_indent，使用字符串 "SSL-Session: "，并访问全局量 DAT_00056c88，根据条件分支处理。
// 名称：SSL_SESSION_print
// 地址：0x3b244
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int SSL_SESSION_print(BIO *fp,SSL_SESSION *ses)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined *puVar4;
  byte *pbVar5;
  uchar *puVar6;
  byte *pbVar7;
  long n;
  uint *puVar8;
  uchar *puVar9;
  int iVar10;
  int *local_24 [2];

  if (ses == (SSL_SESSION *)0x0) {
    return 0;
  }
  iVar10 = ses->ssl_version;
  iVar1 = BIO_puts(fp,"SSL-Session:\n");
  if (0 < iVar1) {
    pcVar2 = (char *)FUN_00035578(ses->ssl_version);
    iVar1 = BIO_printf(fp,"    Protocol  : %s\n",pcVar2);
    if (0 < iVar1) {
      if (*(int *)(ses->krb5_client_princ + 0x6c) == 0) {
        uVar3 = *(uint *)(ses->krb5_client_princ + 0x70);
        if ((uVar3 & 0xff000000) == 0x2000000) {
          iVar1 = BIO_printf(fp,"    Cipher    : %06lX\n",uVar3 & 0xffffff);
        }
        else {
          iVar1 = BIO_printf(fp,"    Cipher    : %04lX\n",uVar3 & 0xffff);
        }
      }
      else {
        pcVar2 = *(char **)(*(int *)(ses->krb5_client_princ + 0x6c) + 4);
        if (pcVar2 == (char *)0x0) {
          pcVar2 = "unknown";
        }
        iVar1 = BIO_printf(fp,"    Cipher    : %s\n",pcVar2);
      }
      if ((0 < iVar1) && (iVar1 = BIO_puts(fp,"    Session-ID: "), 0 < iVar1)) {
        if (*(int *)(ses->sid_ctx + 0x1c) != 0) {
          puVar8 = (uint *)(ses->sid_ctx + 0x1f);
          do {
            iVar1 = BIO_printf(fp,"%02X",(uint)*(byte *)((int)puVar8 + 1));
            pbVar5 = (byte *)((int)puVar8 + (-0x8a - (int)ses));
            if (iVar1 < 1) {
              return 0;
            }
            puVar8 = (uint *)((int)puVar8 + 1);
          } while (pbVar5 < *(byte **)(ses->sid_ctx + 0x1c));
        }
        iVar1 = BIO_puts(fp,"\n    Session-ID-ctx: ");
        if (0 < iVar1) {
          if (*(int *)(ses->krb5_client_princ + 0x1c) != 0) {
            puVar9 = ses->krb5_client_princ + 0x1f;
            do {
              iVar1 = BIO_printf(fp,"%02X",(uint)puVar9[1]);
              puVar6 = puVar9 + (-0xae - (int)ses);
              if (iVar1 < 1) {
                return 0;
              }
              puVar9 = puVar9 + 1;
            } while (puVar6 < *(byte **)(ses->krb5_client_princ + 0x1c));
          }
          if (iVar10 == 0x304) {
            iVar1 = BIO_puts(fp,"\n    Resumption PSK: ");
          }
          else {
            iVar1 = BIO_puts(fp,"\n    Master-Key: ");
          }
          if (0 < iVar1) {
            if (ses->key_arg_length != 0) {
              pbVar5 = (byte *)((int)&ses->session_id_length + 3);
              do {
                iVar1 = BIO_printf(fp,"%02X",(uint)pbVar5[1]);
                pbVar7 = pbVar5 + (-0x46 - (int)ses);
                if (iVar1 < 1) {
                  return 0;
                }
                pbVar5 = pbVar5 + 1;
              } while (pbVar7 < (byte *)ses->key_arg_length);
            }
            iVar1 = BIO_puts(fp,"\n    PSK identity: ");
            if (0 < iVar1) {
              puVar4 = *(undefined **)(ses->krb5_client_princ + 0x44);
              if (puVar4 == (undefined *)0x0) {
                puVar4 = &DAT_00056c88;
              }
              iVar1 = BIO_printf(fp,"%s",puVar4);
              if ((0 < iVar1) && (iVar1 = BIO_puts(fp,"\n    PSK identity hint: "), 0 < iVar1)) {
                puVar4 = *(undefined **)(ses->krb5_client_princ + 0x40);
                if (puVar4 == (undefined *)0x0) {
                  puVar4 = &DAT_00056c88;
                }
                iVar1 = BIO_printf(fp,"%s",puVar4);
                if ((0 < iVar1) && (iVar1 = BIO_puts(fp,"\n    SRP username: "), 0 < iVar1)) {
                  puVar4 = *(undefined **)(ses->krb5_client_princ + 0xbc);
                  if (puVar4 == (undefined *)0x0) {
                    puVar4 = &DAT_00056c88;
                  }
                  iVar1 = BIO_printf(fp,"%s",puVar4);
                  if (((0 < iVar1) &&
                      ((*(long *)(ses->krb5_client_princ + 0xa0) == 0 ||
                       (iVar1 = BIO_printf(fp,
                                           "\n    TLS session ticket lifetime hint: %ld (seconds)",
                                           *(long *)(ses->krb5_client_princ + 0xa0)), 0 < iVar1))))
                     && ((*(int *)(ses->krb5_client_princ + 0x98) == 0 ||
                         ((iVar1 = BIO_puts(fp,"\n    TLS session ticket:\n"), 0 < iVar1 &&
                          (iVar1 = BIO_dump_indent(fp,*(char **)(ses->krb5_client_princ + 0x98),
                                                   *(int *)(ses->krb5_client_princ + 0x9c),4),
                          0 < iVar1)))))) {
                    if (*(int *)(ses->krb5_client_princ + 0x68) != 0) {
                      local_24[0] = (int *)0x0;
                      iVar1 = FUN_000302a8(ses,0,0,0,0,local_24,0);
                      if (iVar1 == 0) {
                        return 0;
                      }
                      if (local_24[0] == (int *)0x0) {
                        iVar1 = BIO_printf(fp,"\n    Compression: %d",
                                           *(int *)(ses->krb5_client_princ + 0x68));
                      }
                      else {
                        iVar1 = BIO_printf(fp,"\n    Compression: %d (%s)",*local_24[0],
                                           (char *)local_24[0][1]);
                      }
                      if (iVar1 < 1) {
                        return 0;
                      }
                    }
                    if ((((*(long *)(ses->krb5_client_princ + 100) == 0) ||
                         (iVar1 = BIO_printf(fp,"\n    Start Time: %ld",
                                             *(long *)(ses->krb5_client_princ + 100)), 0 < iVar1))
                        && ((*(int *)(ses->krb5_client_princ + 0x60) == 0 ||
                            (iVar1 = BIO_printf(fp,"\n    Timeout   : %ld (sec)",
                                                *(int *)(ses->krb5_client_princ + 0x60)), 0 < iVar1)
                            ))) &&
                       ((iVar1 = BIO_puts(fp,"\n"), 0 < iVar1 &&
                        (iVar1 = BIO_puts(fp,"    Verify return code: "), 0 < iVar1)))) {
                      n = *(long *)(ses->krb5_client_princ + 0x58);
                      pcVar2 = X509_verify_cert_error_string(n);
                      iVar1 = BIO_printf(fp,"%ld (%s)\n",n,pcVar2);
                      if (0 < iVar1) {
                        if (*(int *)(ses->krb5_client_princ + 200) << 0x1f < 0) {
                          pcVar2 = "yes";
                        }
                        else {
                          pcVar2 = "no";
                        }
                        iVar1 = BIO_printf(fp,"    Extended master secret: %s\n",pcVar2);
                        if (0 < iVar1) {
                          if (iVar10 == 0x304) {
                            iVar1 = BIO_printf(fp,"    Max Early Data: %u\n",
                                               *(uint *)(ses->krb5_client_princ + 0xac));
                            return (uint)(0 < iVar1);
                          }
                          return 1;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}
