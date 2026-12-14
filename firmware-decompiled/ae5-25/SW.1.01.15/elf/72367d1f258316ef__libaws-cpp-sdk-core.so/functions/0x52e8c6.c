// 功能：s2nprocessClientHello；入参 param_1，主要调用 FUN_0049f7a4、FUN_004e32c0、FUN_004d510c、FUN_00487738，并写入 p1+0xb4、p1+0x940、p1+0xab 字段，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0052e8c6
// 地址：0x52e8c6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0052ed32) */

undefined4 FUN_0052e8c6(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  byte bVar6;
  undefined4 uVar7;
  undefined2 local_24 [2];
  byte *local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_client_hello.c:552"
    ;
    piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
    if (pcVar4 == (char *)0x0) {
      piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar4 = (char *)(*piVar3 + 0x15);
    }
    else {
      piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
      pcVar4 = pcVar4 + 1;
    }
    iVar5 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar5 + 4) = pcVar4;
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar2 = 0x18000009;
    s2n_calculate_stacktrace();
    uVar7 = 0xffffffff;
  }
  else if (*(int *)(param_1 + 0xb4) == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_client_hello.c:553"
    ;
    piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
    if (pcVar4 == (char *)0x0) {
      piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar4 = (char *)(*piVar3 + 0x15);
    }
    else {
      piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
      pcVar4 = pcVar4 + 1;
    }
    iVar5 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar5 + 4) = pcVar4;
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar2 = 0x18000009;
    s2n_calculate_stacktrace();
    uVar7 = 0xffffffff;
  }
  else if (**(int **)(param_1 + 0xb4) == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_client_hello.c:554"
    ;
    piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
    if (pcVar4 == (char *)0x0) {
      piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar4 = (char *)(*piVar3 + 0x15);
    }
    else {
      piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
      pcVar4 = pcVar4 + 1;
    }
    iVar5 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar5 + 4) = pcVar4;
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar2 = 0x18000009;
    s2n_calculate_stacktrace();
    uVar7 = 0xffffffff;
  }
  else {
    local_14 = param_1 + 0x940;
    local_20 = (byte *)0x0;
    iVar5 = FUN_0049f7a4(param_1,&local_20);
    if (iVar5 < 0) {
      uVar7 = 0xffffffff;
    }
    else {
      cVar1 = FUN_004e32c0(param_1);
      if ((cVar1 != '\x01') || (cVar1 = FUN_004d510c(local_20), cVar1 != '\x01')) {
        bVar6 = *(byte *)(param_1 + 0xab);
        if (0x20 < bVar6) {
          bVar6 = 0x21;
        }
        *(byte *)(param_1 + 0xab) = bVar6;
        bVar6 = *(byte *)(param_1 + 0xab);
        if (0x20 < bVar6) {
          bVar6 = 0x21;
        }
        *(byte *)(param_1 + 0xac) = bVar6;
      }
      iVar5 = FUN_00487738(0,param_1,param_1 + 0x950);
      if (iVar5 < 0) {
        uVar7 = 0xffffffff;
      }
      else if ((*(byte *)(param_1 + 0xac) < 0x22) || (iVar5 = FUN_0048de08(param_1), -1 < iVar5)) {
        if (*(byte *)(param_1 + 0xac) < 0x22) {
          bVar6 = *(byte *)(param_1 + 0xab);
          if (*(byte *)(param_1 + 0xaa) <= *(byte *)(param_1 + 0xab)) {
            bVar6 = *(byte *)(param_1 + 0xaa);
          }
          *(byte *)(param_1 + 0xac) = bVar6;
        }
        if (*(byte *)(param_1 + 0xaa) < *local_20) {
          iVar5 = FUN_00525f30(param_1);
          if (iVar5 < 0) {
            uVar7 = 0xffffffff;
          }
          else {
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar2 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_client_hello.c:582"
            ;
            piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
            if (pcVar4 == (char *)0x0) {
              piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
              pcVar4 = (char *)(*piVar3 + 0x15);
            }
            else {
              piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
              pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
              pcVar4 = pcVar4 + 1;
            }
            iVar5 = __tls_get_addr(&PTR_006714f0);
            *(char **)(iVar5 + 4) = pcVar4;
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
            *puVar2 = 0x1400003e;
            s2n_calculate_stacktrace();
            uVar7 = 0xffffffff;
          }
        }
        else {
          iVar5 = s2n_connection_is_quic_enabled(param_1);
          if ((iVar5 == 0) || (0x21 < *(byte *)(param_1 + 0xac))) {
            iVar5 = FUN_004aba9e(param_1);
            if (iVar5 < 0) {
              uVar7 = 0xffffffff;
            }
            else {
              local_24[0] = 0;
              local_18 = 2;
              local_1c = FUN_004f4544(local_24,**(int **)(param_1 + 0xb4) + 8,2);
              if (local_1c == 0) {
                puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                *puVar2 =
                "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_client_hello.c:594"
                ;
                piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
                if (pcVar4 == (char *)0x0) {
                  piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                  pcVar4 = (char *)(*piVar3 + 0x15);
                }
                else {
                  piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                  pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
                  pcVar4 = pcVar4 + 1;
                }
                iVar5 = __tls_get_addr(&PTR_006714f0);
                *(char **)(iVar5 + 4) = pcVar4;
                puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                *puVar2 = 0x18000009;
                s2n_calculate_stacktrace();
                uVar7 = 0xffffffff;
              }
              else {
                iVar5 = FUN_00529948(param_1,*(undefined4 *)(local_14 + 0x204),
                                     *(uint *)(local_14 + 0x208) >> 1 & 0xffff);
                if (iVar5 < 0) {
                  uVar7 = 0xffffffff;
                }
                else {
                  iVar5 = FUN_004ad578(param_1);
                  if (((iVar5 == 0) || (*(int *)(param_1 + 0x6a0) < 1)) ||
                     (cVar1 = FUN_004fbfd8(local_24,**(int **)(param_1 + 0xb4) + 8,2),
                     cVar1 == '\x01')) {
                    if (*(int *)(param_1 + 0x558) == 0) {
                      uVar7 = FUN_004e2498(param_1);
                      cVar1 = FUN_004fbab4(uVar7);
                      if (cVar1 == '\x01') {
                        iVar5 = FUN_0052755c(param_1,param_1 + 0x4d8);
                        if (iVar5 < 0) {
                          uVar7 = 0xffffffff;
                        }
                        else {
                          uVar7 = 0;
                        }
                      }
                      else {
                        uVar7 = 0xffffffff;
                      }
                    }
                    else {
                      uVar7 = 0;
                    }
                  }
                  else {
                    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                    *puVar2 =
                    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_client_hello.c:608"
                    ;
                    piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                    pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
                    if (pcVar4 == (char *)0x0) {
                      piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                      pcVar4 = (char *)(*piVar3 + 0x15);
                    }
                    else {
                      piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                      pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
                      pcVar4 = pcVar4 + 1;
                    }
                    iVar5 = __tls_get_addr(&PTR_006714f0);
                    *(char **)(iVar5 + 4) = pcVar4;
                    puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                    *puVar2 = 0x14000002;
                    s2n_calculate_stacktrace();
                    uVar7 = 0xffffffff;
                  }
                }
              }
            }
          }
          else {
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar2 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_client_hello.c:586"
            ;
            piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
            if (pcVar4 == (char *)0x0) {
              piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
              pcVar4 = (char *)(*piVar3 + 0x15);
            }
            else {
              piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
              pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
              pcVar4 = pcVar4 + 1;
            }
            iVar5 = __tls_get_addr(&PTR_006714f0);
            *(char **)(iVar5 + 4) = pcVar4;
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
            *puVar2 = 0x1400003e;
            s2n_calculate_stacktrace();
            uVar7 = 0xffffffff;
          }
        }
      }
      else {
        uVar7 = 0xffffffff;
      }
    }
  }
  return uVar7;
}
