// 功能：库初始化：初始化 s2n 库的随机数、内存和密码后端；主要调用 pthread_self、s2n_stack_traces_enabled_set；返回计算结果或状态码。
// 名称：s2n_init
// 地址：0x4f4854
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_init(void)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;

  if (DAT_006928cc == '\0') {
    DAT_006928c8 = pthread_self();
    pcVar4 = getenv("S2N_INTEG_TEST");
    if ((pcVar4 == (char *)0x0) || (iVar5 = FUN_004fc1d4(1), -1 < iVar5)) {
      uVar6 = FUN_005172d0();
      cVar1 = FUN_004fbab4(uVar6);
      if (cVar1 == '\x01') {
        iVar5 = FUN_004f8768();
        if (iVar5 < 0) {
          uVar6 = 0xffffffff;
        }
        else {
          uVar6 = FUN_00517484();
          cVar1 = FUN_004fbab4(uVar6);
          if (cVar1 == '\x01') {
            iVar5 = FUN_0050dd0c();
            if (iVar5 < 0) {
              uVar6 = 0xffffffff;
            }
            else {
              uVar6 = FUN_004faa9c();
              cVar1 = FUN_004fbab4(uVar6);
              if (cVar1 == '\x01') {
                iVar5 = FUN_005281fc();
                if (iVar5 < 0) {
                  uVar6 = 0xffffffff;
                }
                else {
                  iVar5 = FUN_004d47e4();
                  if (iVar5 < 0) {
                    uVar6 = 0xffffffff;
                  }
                  else {
                    iVar5 = FUN_00495bbc();
                    if (iVar5 < 0) {
                      uVar6 = 0xffffffff;
                    }
                    else {
                      iVar5 = FUN_004880c8();
                      if (iVar5 < 0) {
                        uVar6 = 0xffffffff;
                      }
                      else {
                        uVar6 = FUN_004e6c68();
                        cVar1 = FUN_004fbab4(uVar6);
                        if (cVar1 == '\x01') {
                          uVar6 = FUN_004f35e8();
                          cVar1 = FUN_004fbab4(uVar6);
                          if (cVar1 == '\x01') {
                            if ((DAT_00685854 == '\0') ||
                               (iVar5 = FUN_0057a6ac(0x4f4d9d), -1 < iVar5)) {
                              pcVar4 = getenv("S2N_PRINT_STACKTRACE");
                              if (pcVar4 != (char *)0x0) {
                                s2n_stack_traces_enabled_set(1);
                              }
                              DAT_006928cc = '\x01';
                              uVar6 = 0;
                            }
                            else {
                              puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                              *puVar2 =
                              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_init.c:83"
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
                              *puVar2 = 0x18000007;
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
                    }
                  }
                }
              }
              else {
                uVar6 = 0xffffffff;
              }
            }
          }
          else {
            uVar6 = 0xffffffff;
          }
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
  else {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_init.c:56"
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
    *puVar2 = 0x1800000b;
    s2n_calculate_stacktrace();
    uVar6 = 0xffffffff;
  }
  return uVar6;
}
