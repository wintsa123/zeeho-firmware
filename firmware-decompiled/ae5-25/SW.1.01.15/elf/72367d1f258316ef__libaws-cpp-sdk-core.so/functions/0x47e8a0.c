// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：FUN_0047e8a0
// 地址：0x47e8a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0047e8a0(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  EVP_PKEY_CTX *local_5c;
  uchar auStack_58 [67];
  byte local_15;
  int local_14;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_rsa_signing.c:187"
    ;
    piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
    if (pcVar3 == (char *)0x0) {
      piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar3 = (char *)(*piVar2 + 0x15);
    }
    else {
      piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
      pcVar3 = pcVar3 + 1;
    }
    iVar4 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar4 + 4) = pcVar3;
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar1 = 0x18000009;
    s2n_calculate_stacktrace();
    uVar5 = 0xffffffff;
  }
  else {
    local_15 = 0;
    iVar4 = FUN_0050e5c2(*(undefined4 *)(param_2 + 4),&local_15);
    if (iVar4 < 0) {
      uVar5 = 0xffffffff;
    }
    else {
      iVar4 = FUN_00512938(param_2,auStack_58,local_15);
      if (iVar4 < 0) {
        uVar5 = 0xffffffff;
      }
      else {
        local_14 = FUN_0050e548(*(undefined4 *)(param_2 + 4));
        if (local_14 == 0) {
          puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar1 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_rsa_signing.c:194"
          ;
          piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
          if (pcVar3 == (char *)0x0) {
            piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar3 = (char *)(*piVar2 + 0x15);
          }
          else {
            piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
            pcVar3 = pcVar3 + 1;
          }
          iVar4 = __tls_get_addr(&PTR_006714f0);
          *(char **)(iVar4 + 4) = pcVar3;
          puVar1 = (undefined4 *)__tls_get_addr(&PTR_00671040);
          *puVar1 = 0x18000009;
          s2n_calculate_stacktrace();
          uVar5 = 0xffffffff;
        }
        else {
          local_5c = EVP_PKEY_CTX_new(*(EVP_PKEY **)(param_1 + 4),(ENGINE *)0x0);
          if (local_5c == (EVP_PKEY_CTX *)0x0) {
            puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar1 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_rsa_signing.c:198"
            ;
            piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
            if (pcVar3 == (char *)0x0) {
              piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
              pcVar3 = (char *)(*piVar2 + 0x15);
            }
            else {
              piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
              pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
              pcVar3 = pcVar3 + 1;
            }
            iVar4 = __tls_get_addr(&PTR_006714f0);
            *(char **)(iVar4 + 4) = pcVar3;
            puVar1 = (undefined4 *)__tls_get_addr(&PTR_00671040);
            *puVar1 = 0x18000009;
            s2n_calculate_stacktrace();
            uVar5 = 0xffffffff;
          }
          else {
            iVar4 = EVP_PKEY_verify_init(local_5c);
            if (iVar4 == 1) {
              iVar4 = RSA_pkey_ctx_ctrl(local_5c,0xffffffff,0x1001,6,0);
              if (iVar4 == 1) {
                iVar4 = FUN_0047dd20(local_5c,local_14);
                if (iVar4 < 0) {
                  uVar5 = 0xffffffff;
                }
                else {
                  iVar4 = RSA_pkey_ctx_ctrl(local_5c,0x18,0x1002,0xffffffff,0);
                  if (iVar4 == 1) {
                    iVar4 = EVP_PKEY_verify(local_5c,(uchar *)*param_3,param_3[1],auStack_58,
                                            (uint)local_15);
                    if (iVar4 == 1) {
                      uVar5 = 0;
                    }
                    else {
                      puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                      *puVar1 =
                      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_rsa_signing.c:205"
                      ;
                      piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
                      pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
                      if (pcVar3 == (char *)0x0) {
                        piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
                        pcVar3 = (char *)(*piVar2 + 0x15);
                      }
                      else {
                        piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
                        pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
                        pcVar3 = pcVar3 + 1;
                      }
                      iVar4 = __tls_get_addr(&PTR_006714f0);
                      *(char **)(iVar4 + 4) = pcVar3;
                      puVar1 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                      *puVar1 = 0x1400001f;
                      s2n_calculate_stacktrace();
                      uVar5 = 0xffffffff;
                    }
                  }
                  else {
                    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                    *puVar1 =
                    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_rsa_signing.c:203"
                    ;
                    piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
                    pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
                    if (pcVar3 == (char *)0x0) {
                      piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
                      pcVar3 = (char *)(*piVar2 + 0x15);
                    }
                    else {
                      piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
                      pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
                      pcVar3 = pcVar3 + 1;
                    }
                    iVar4 = __tls_get_addr(&PTR_006714f0);
                    *(char **)(iVar4 + 4) = pcVar3;
                    puVar1 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                    *puVar1 = 0x1400001f;
                    s2n_calculate_stacktrace();
                    uVar5 = 0xffffffff;
                  }
                }
              }
              else {
                puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                *puVar1 =
                "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_rsa_signing.c:201"
                ;
                piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
                pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
                if (pcVar3 == (char *)0x0) {
                  piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
                  pcVar3 = (char *)(*piVar2 + 0x15);
                }
                else {
                  piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
                  pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
                  pcVar3 = pcVar3 + 1;
                }
                iVar4 = __tls_get_addr(&PTR_006714f0);
                *(char **)(iVar4 + 4) = pcVar3;
                puVar1 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                *puVar1 = 0x1400001f;
                s2n_calculate_stacktrace();
                uVar5 = 0xffffffff;
              }
            }
            else {
              puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar1 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_rsa_signing.c:200"
              ;
              piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
              pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
              if (pcVar3 == (char *)0x0) {
                piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
                pcVar3 = (char *)(*piVar2 + 0x15);
              }
              else {
                piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
                pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
                pcVar3 = pcVar3 + 1;
              }
              iVar4 = __tls_get_addr(&PTR_006714f0);
              *(char **)(iVar4 + 4) = pcVar3;
              puVar1 = (undefined4 *)__tls_get_addr(&PTR_00671040);
              *puVar1 = 0x1400001f;
              s2n_calculate_stacktrace();
              uVar5 = 0xffffffff;
            }
          }
          FUN_0047debc(&local_5c);
        }
      }
    }
  }
  return uVar5;
}
