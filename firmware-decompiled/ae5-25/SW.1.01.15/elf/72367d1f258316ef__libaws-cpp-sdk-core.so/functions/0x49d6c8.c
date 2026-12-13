// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：s2n_connection_release_buffers
// 地址：0x49d6c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_connection_release_buffers(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:402"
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
    uVar6 = 0xffffffff;
  }
  else {
    uVar6 = FUN_00481620(param_1 + 0x5b4);
    iVar5 = FUN_004fbab4(uVar6);
    if (iVar5 == 0) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = 0;
    }
    cVar1 = FUN_004fbab4(uVar6);
    if (cVar1 == '\x01') {
      uVar6 = FUN_00481620(param_1 + 0x594);
      iVar5 = FUN_004fbab4(uVar6);
      if (iVar5 == 0) {
        uVar6 = 0xffffffff;
      }
      else {
        uVar6 = 0;
      }
      cVar1 = FUN_004fbab4(uVar6);
      if (cVar1 == '\x01') {
        cVar1 = FUN_00482b48(param_1 + 0x5b4);
        if (cVar1 == '\x01') {
          iVar5 = FUN_0048223a(param_1 + 0x5b4,0);
          if (iVar5 < 0) {
            uVar6 = 0xffffffff;
          }
          else {
            cVar1 = FUN_00482b48(param_1 + 0x594);
            if (cVar1 == '\x01') {
              iVar5 = FUN_0048223a(param_1 + 0x594,0);
              if (iVar5 < 0) {
                uVar6 = 0xffffffff;
              }
              else {
                cVar1 = FUN_00482b48(param_1 + 0xc98);
                if (cVar1 == '\x01') {
                  iVar5 = FUN_0048213e(param_1 + 0xc98);
                  if (iVar5 < 0) {
                    uVar6 = 0xffffffff;
                  }
                  else {
                    uVar6 = FUN_00481620(param_1 + 0x5b4);
                    iVar5 = FUN_004fbab4(uVar6);
                    if (iVar5 == 0) {
                      uVar6 = 0xffffffff;
                    }
                    else {
                      uVar6 = 0;
                    }
                    cVar1 = FUN_004fbab4(uVar6);
                    if (cVar1 == '\x01') {
                      uVar6 = FUN_00481620(param_1 + 0x594);
                      iVar5 = FUN_004fbab4(uVar6);
                      if (iVar5 == 0) {
                        uVar6 = 0xffffffff;
                      }
                      else {
                        uVar6 = 0;
                      }
                      cVar1 = FUN_004fbab4(uVar6);
                      if (cVar1 == '\x01') {
                        uVar6 = 0;
                      }
                      else {
                        uVar6 = 0xffffffff;
                      }
                    }
                    else {
                      uVar6 = 0xffffffff;
                    }
                  }
                }
                else {
                  puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                  *puVar2 =
                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:412"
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
                  *puVar2 = 0x18000014;
                  s2n_calculate_stacktrace();
                  uVar6 = 0xffffffff;
                }
              }
            }
            else {
              puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar2 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:409"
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
              *puVar2 = 0x18000014;
              s2n_calculate_stacktrace();
              uVar6 = 0xffffffff;
            }
          }
        }
        else {
          puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar2 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:406"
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
          *puVar2 = 0x18000014;
          s2n_calculate_stacktrace();
          uVar6 = 0xffffffff;
        }
      }
      else {
        uVar6 = 0xffffffff;
      }
    }
    else {
      uVar6 = 0xffffffff;
    }
  }
  return uVar6;
}
