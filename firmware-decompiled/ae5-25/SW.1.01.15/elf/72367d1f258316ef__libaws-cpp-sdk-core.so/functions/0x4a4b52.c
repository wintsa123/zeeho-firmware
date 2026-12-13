// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：s2n_connection_get_peer_cert_chain
// 地址：0x4a4b52
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_connection_get_peer_cert_chain(int param_1,int *param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  undefined4 unaff_r4;
  int local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uchar *local_40;
  stack_st_X509 *local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  X509 *local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  int *local_14;

  if (param_1 == 0) {
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar3 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:1430"
    ;
    piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
    if (pcVar5 == (char *)0x0) {
      piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar5 = (char *)(*piVar4 + 0x15);
    }
    else {
      piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
      pcVar5 = pcVar5 + 1;
    }
    iVar6 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar6 + 4) = pcVar5;
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar3 = 0x18000009;
    s2n_calculate_stacktrace();
    unaff_r4 = 0xffffffff;
  }
  else if (param_2 == (int *)0x0) {
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar3 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:1431"
    ;
    piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
    if (pcVar5 == (char *)0x0) {
      piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar5 = (char *)(*piVar4 + 0x15);
    }
    else {
      piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
      pcVar5 = pcVar5 + 1;
    }
    iVar6 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar6 + 4) = pcVar5;
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar3 = 0x18000009;
    s2n_calculate_stacktrace();
    unaff_r4 = 0xffffffff;
  }
  else if (*param_2 == 0) {
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar3 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:1432"
    ;
    piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
    if (pcVar5 == (char *)0x0) {
      piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar5 = (char *)(*piVar4 + 0x15);
    }
    else {
      piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
      pcVar5 = pcVar5 + 1;
    }
    iVar6 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar6 + 4) = pcVar5;
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar3 = 0x18000009;
    s2n_calculate_stacktrace();
    unaff_r4 = 0xffffffff;
  }
  else if (*(int *)(*param_2 + 4) == 0) {
    local_38 = *param_2;
    local_14 = (int *)(local_38 + 4);
    local_1c = param_1 + 0xb78;
    if (local_1c == 0) {
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar3 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:1443"
      ;
      piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
      if (pcVar5 == (char *)0x0) {
        piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar5 = (char *)(*piVar4 + 0x15);
      }
      else {
        piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
        pcVar5 = pcVar5 + 1;
      }
      iVar6 = __tls_get_addr(&PTR_006714f0);
      *(char **)(iVar6 + 4) = pcVar5;
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
      *puVar3 = 0x18000009;
      s2n_calculate_stacktrace();
      unaff_r4 = 0xffffffff;
    }
    else {
      cVar2 = FUN_004f1d20(local_1c);
      if (cVar2 == '\x01') {
        local_3c = X509_STORE_CTX_get1_chain(*(X509_STORE_CTX **)(local_1c + 4));
        if (local_3c == (stack_st_X509 *)0x0) {
          puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar3 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:1453"
          ;
          piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
          if (pcVar5 == (char *)0x0) {
            piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar5 = (char *)(*piVar4 + 0x15);
          }
          else {
            piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
            pcVar5 = pcVar5 + 1;
          }
          iVar6 = __tls_get_addr(&PTR_006714f0);
          *(char **)(iVar6 + 4) = pcVar5;
          puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
          *puVar3 = 0x18000009;
          s2n_calculate_stacktrace();
          unaff_r4 = 0xffffffff;
        }
        else {
          local_20 = FUN_0049c2f0(local_3c);
          if ((int)local_20 < 0) {
            puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar3 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:1456"
            ;
            piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
            if (pcVar5 == (char *)0x0) {
              piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
              pcVar5 = (char *)(*piVar4 + 0x15);
            }
            else {
              piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
              pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
              pcVar5 = pcVar5 + 1;
            }
            iVar6 = __tls_get_addr(&PTR_006714f0);
            *(char **)(iVar6 + 4) = pcVar5;
            puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
            *puVar3 = 0x1800000a;
            s2n_calculate_stacktrace();
            unaff_r4 = 0xffffffff;
          }
          else {
            for (local_18 = 0; local_18 < local_20; local_18 = local_18 + 1) {
              local_24 = (X509 *)FUN_0049c308(local_3c,local_18);
              if (local_24 == (X509 *)0x0) {
                puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                *puVar3 =
                "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:1460"
                ;
                piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
                if (pcVar5 == (char *)0x0) {
                  piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                  pcVar5 = (char *)(*piVar4 + 0x15);
                }
                else {
                  piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                  pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
                  pcVar5 = pcVar5 + 1;
                }
                iVar6 = __tls_get_addr(&PTR_006714f0);
                *(char **)(iVar6 + 4) = pcVar5;
                puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                *puVar3 = 0x18000009;
                s2n_calculate_stacktrace();
                unaff_r4 = 0xffffffff;
                goto LAB_004a5462;
              }
              local_40 = (uchar *)0x0;
              local_28 = i2d_X509(local_24,&local_40);
              if (local_28 < 1) {
                puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                *puVar3 =
                "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:1463"
                ;
                piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
                if (pcVar5 == (char *)0x0) {
                  piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                  pcVar5 = (char *)(*piVar4 + 0x15);
                }
                else {
                  piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                  pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
                  pcVar5 = pcVar5 + 1;
                }
                iVar6 = __tls_get_addr(&PTR_006714f0);
                *(char **)(iVar6 + 4) = pcVar5;
                puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                *puVar3 = 0x1800000a;
                s2n_calculate_stacktrace();
                unaff_r4 = 0xffffffff;
                bVar1 = false;
              }
              else {
                uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                local_50 = 0;
                iVar6 = FUN_004f789c(&local_50,0x54);
                if (iVar6 < 0) {
                  unaff_r4 = 0xffffffff;
                  bVar1 = false;
                }
                else {
                  local_2c = local_50;
                  if (local_50 == 0) {
                    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                    *puVar3 =
                    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:1469"
                    ;
                    piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                    pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
                    if (pcVar5 == (char *)0x0) {
                      piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                      pcVar5 = (char *)(*piVar4 + 0x15);
                    }
                    else {
                      piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                      pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
                      pcVar5 = pcVar5 + 1;
                    }
                    iVar6 = __tls_get_addr(&PTR_006714f0);
                    *(char **)(iVar6 + 4) = pcVar5;
                    puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                    *puVar3 = 0x18000009;
                    s2n_calculate_stacktrace();
                    unaff_r4 = 0xffffffff;
                    bVar1 = false;
                  }
                  else {
                    *(undefined4 *)(local_50 + 0x50) = 0;
                    *local_14 = local_50;
                    local_14 = (int *)(local_50 + 0x50);
                    iVar6 = FUN_004f789c(local_50 + 0x40,local_28);
                    if (iVar6 < 0) {
                      unaff_r4 = 0xffffffff;
                      bVar1 = false;
                    }
                    else {
                      local_30 = local_28;
                      if ((local_28 == 0) ||
                         (local_34 = FUN_004f4544(*(undefined4 *)(local_2c + 0x40),local_40,local_28
                                                 ), local_34 != 0)) {
                        bVar1 = true;
                      }
                      else {
                        puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                        *puVar3 =
                        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:1476"
                        ;
                        piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                        pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
                        if (pcVar5 == (char *)0x0) {
                          piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                          pcVar5 = (char *)(*piVar4 + 0x15);
                        }
                        else {
                          piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                          pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
                          pcVar5 = pcVar5 + 1;
                        }
                        iVar6 = __tls_get_addr(&PTR_006714f0);
                        *(char **)(iVar6 + 4) = pcVar5;
                        puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                        *puVar3 = 0x18000009;
                        s2n_calculate_stacktrace();
                        unaff_r4 = 0xffffffff;
                        bVar1 = false;
                      }
                    }
                  }
                }
              }
              FUN_005026ac(&local_40);
              if (!bVar1) goto LAB_004a5462;
            }
            local_38 = 0;
            unaff_r4 = 0;
          }
        }
LAB_004a5462:
        FUN_00479ab6(&local_3c);
      }
      else {
        puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar3 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:1444"
        ;
        piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
        if (pcVar5 == (char *)0x0) {
          piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar5 = (char *)(*piVar4 + 0x15);
        }
        else {
          piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
          pcVar5 = pcVar5 + 1;
        }
        iVar6 = __tls_get_addr(&PTR_006714f0);
        *(char **)(iVar6 + 4) = pcVar5;
        puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
        *puVar3 = 0x1c000042;
        s2n_calculate_stacktrace();
        unaff_r4 = 0xffffffff;
      }
    }
    FUN_004a4b2a(&local_38);
  }
  else {
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar3 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:1437"
    ;
    piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
    if (pcVar5 == (char *)0x0) {
      piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar5 = (char *)(*piVar4 + 0x15);
    }
    else {
      piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
      pcVar5 = pcVar5 + 1;
    }
    iVar6 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar6 + 4) = pcVar5;
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar3 = 0x1c000029;
    s2n_calculate_stacktrace();
    unaff_r4 = 0xffffffff;
  }
  return unaff_r4;
}
