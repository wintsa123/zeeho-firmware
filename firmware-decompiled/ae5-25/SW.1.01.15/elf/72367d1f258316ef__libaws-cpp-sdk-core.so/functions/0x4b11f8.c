// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：FUN_004b11f8
// 地址：0x4b11f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004b11f8(int param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_handshake_transcript.c:44"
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
  else if (param_2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_handshake_transcript.c:45"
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
    iVar5 = *(int *)(param_1 + 0x62c);
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_handshake_transcript.c:47"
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
      iVar6 = FUN_004ab720(param_1 + 0x60c,1);
      if ((iVar6 == 0) || (iVar6 = FUN_00512778(iVar5,*param_2,param_2[1]), -1 < iVar6)) {
        iVar6 = FUN_004ab720(param_1 + 0x60c,2);
        if ((iVar6 == 0) || (iVar6 = FUN_00512778(iVar5 + 0xf0,*param_2,param_2[1]), -1 < iVar6)) {
          iVar6 = FUN_004ab720(param_1 + 0x60c,1);
          if ((iVar6 == 0) || (iVar6 = FUN_004ab720(param_1 + 0x60c,2), iVar6 == 0)) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
          if ((bVar1) && (iVar6 = FUN_00512778(iVar5 + 0x5a0,*param_2,param_2[1]), iVar6 < 0)) {
            uVar7 = 0xffffffff;
          }
          else {
            iVar6 = FUN_004ab720(param_1 + 0x60c,3);
            if ((iVar6 == 0) ||
               (iVar6 = FUN_00512778(iVar5 + 0x1e0,*param_2,param_2[1]), -1 < iVar6)) {
              iVar6 = FUN_004ab720(param_1 + 0x60c,4);
              if ((iVar6 == 0) ||
                 (iVar6 = FUN_00512778(iVar5 + 0x2d0,*param_2,param_2[1]), -1 < iVar6)) {
                iVar6 = FUN_004ab720(param_1 + 0x60c,5);
                if ((iVar6 == 0) ||
                   (iVar6 = FUN_00512778(iVar5 + 0x3c0,*param_2,param_2[1]), -1 < iVar6)) {
                  iVar6 = FUN_004ab720(param_1 + 0x60c,6);
                  if ((iVar6 == 0) ||
                     (iVar5 = FUN_00512778(iVar5 + 0x4b0,*param_2,param_2[1]), -1 < iVar5)) {
                    uVar7 = 0;
                  }
                  else {
                    uVar7 = 0xffffffff;
                  }
                }
                else {
                  uVar7 = 0xffffffff;
                }
              }
              else {
                uVar7 = 0xffffffff;
              }
            }
            else {
              uVar7 = 0xffffffff;
            }
          }
        }
        else {
          uVar7 = 0xffffffff;
        }
      }
      else {
        uVar7 = 0xffffffff;
      }
    }
  }
  return uVar7;
}
