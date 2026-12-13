// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：FUN_00485ac8
// 地址：0x485ac8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00485ac8(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *pcVar6;

  uVar2 = FUN_00481620(param_1);
  iVar3 = FUN_004fbab4(uVar2);
  if (iVar3 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    uVar2 = FUN_00481620(param_2);
    iVar3 = FUN_004fbab4(uVar2);
    if (iVar3 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
    cVar1 = FUN_004fbab4(uVar2);
    if (cVar1 == '\x01') {
      if (param_3 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar4 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/stuffer/s2n_stuffer_pem.c:135"
        ;
        piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
        if (pcVar6 == (char *)0x0) {
          piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar6 = (char *)(*piVar5 + 0x15);
        }
        else {
          piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
          pcVar6 = pcVar6 + 1;
        }
        iVar3 = __tls_get_addr(&PTR_006714f0);
        *(char **)(iVar3 + 4) = pcVar6;
        puVar4 = (undefined4 *)__tls_get_addr(&PTR_00671040);
        *puVar4 = 0x18000009;
        s2n_calculate_stacktrace();
        uVar2 = 0xffffffff;
      }
      else {
        iVar3 = FUN_004858f8(param_1,param_2,"RSA PRIVATE KEY");
        if (iVar3 == 0) {
          *param_3 = 6;
          uVar2 = 0;
        }
        else {
          iVar3 = FUN_0048297c(param_1);
          if (iVar3 < 0) {
            uVar2 = 0xffffffff;
          }
          else {
            iVar3 = FUN_0048297c(param_2);
            if (iVar3 < 0) {
              uVar2 = 0xffffffff;
            }
            else {
              iVar3 = FUN_004858f8(param_1,param_2,"EC PARAMETERS");
              if ((iVar3 == 0) || (iVar3 = FUN_0048297c(param_1), -1 < iVar3)) {
                iVar3 = FUN_00482b7a(param_2);
                if (iVar3 < 0) {
                  uVar2 = 0xffffffff;
                }
                else {
                  iVar3 = FUN_004858f8(param_1,param_2,"EC PRIVATE KEY");
                  if (iVar3 == 0) {
                    *param_3 = 0x198;
                    uVar2 = 0;
                  }
                  else {
                    iVar3 = FUN_0048297c(param_1);
                    if (iVar3 < 0) {
                      uVar2 = 0xffffffff;
                    }
                    else {
                      iVar3 = FUN_0048297c(param_2);
                      if (iVar3 < 0) {
                        uVar2 = 0xffffffff;
                      }
                      else {
                        iVar3 = FUN_004858f8(param_1,param_2,"PRIVATE KEY");
                        if (iVar3 == 0) {
                          *param_3 = 6;
                          uVar2 = 0;
                        }
                        else {
                          puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                          *puVar4 =
                          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/stuffer/s2n_stuffer_pem.c:168"
                          ;
                          piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                          pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                          if (pcVar6 == (char *)0x0) {
                            piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                            pcVar6 = (char *)(*piVar5 + 0x15);
                          }
                          else {
                            piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                            pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                            pcVar6 = pcVar6 + 1;
                          }
                          iVar3 = __tls_get_addr(&PTR_006714f0);
                          *(char **)(iVar3 + 4) = pcVar6;
                          puVar4 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                          *puVar4 = 0x1c000009;
                          s2n_calculate_stacktrace();
                          uVar2 = 0xffffffff;
                        }
                      }
                    }
                  }
                }
              }
              else {
                uVar2 = 0xffffffff;
              }
            }
          }
        }
      }
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
