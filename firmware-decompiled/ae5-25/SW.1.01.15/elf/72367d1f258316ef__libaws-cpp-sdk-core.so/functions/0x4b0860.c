// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：FUN_004b0860
// 地址：0x4b0860
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004b0860(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined *puVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_handshake_io.c:1599"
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
  }
  else if (param_2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_handshake_io.c:1600"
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
  }
  else {
    do {
      do {
        cVar1 = FUN_004b07d8(param_1);
        if (cVar1 == '\x01') {
LAB_004b0df2:
          *param_2 = 0;
          return 0;
        }
        if (*(int *)(param_1 + 0x6b4) == 2) {
          iVar5 = 0x67cf8c;
        }
        else {
          iVar5 = 0x674f8c;
        }
        if (*(int *)(*(int *)(param_1 + 0x69c) * 0x80 + iVar5 + *(int *)(param_1 + 0x6a0) * 4) ==
            *(int *)(param_1 + 0x6a4)) goto LAB_004b0df2;
        piVar3 = __errno_location();
        *piVar3 = 0;
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
        *puVar2 = 0;
        iVar5 = FUN_004d7fc6(param_1,param_2);
        if (iVar5 < 0) {
          return 0xffffffff;
        }
        cVar1 = FUN_004a630c(param_1,2);
        if (cVar1 != '\x01') {
          puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar2 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_handshake_io.c:1609"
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
          *puVar2 = 0x8000000;
          s2n_calculate_stacktrace();
          return 0xffffffff;
        }
        if ((*(byte *)(param_1 + 0x6b0) & 2) != 0) {
          *param_2 = 3;
          iVar5 = FUN_004b051e(param_1);
          if (iVar5 < 0) {
            return 0xffffffff;
          }
        }
        if (*(int *)(param_1 + 0x6b4) == 2) {
          puVar7 = &DAT_00685088;
        }
        else {
          puVar7 = (undefined *)0x684f8c;
        }
        if (*(int *)(param_1 + 0x6b4) == 2) {
          iVar5 = 0x67cf8c;
        }
        else {
          iVar5 = 0x674f8c;
        }
        if (*(int *)(param_1 + 0x68) == 1) {
          cVar1 = 'C';
        }
        else {
          cVar1 = 'S';
        }
        if (cVar1 == puVar7[*(int *)(*(int *)(param_1 + 0x69c) * 0x80 + iVar5 +
                                    *(int *)(param_1 + 0x6a0) * 4) * 0xc + 2]) {
          *param_2 = 2;
          iVar5 = FUN_004ae8c8(param_1);
          if (iVar5 < 0) {
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
            iVar5 = s2n_error_get_type(*puVar2);
            if (iVar5 == 3) {
              piVar3 = (int *)__tls_get_addr(&PTR_00671040);
              if (*piVar3 == 0xc000001) {
                *param_2 = 3;
                *(byte *)(param_1 + 0x6b0) = *(byte *)(param_1 + 0x6b0) | 2;
              }
              else {
                piVar3 = (int *)__tls_get_addr(&PTR_00671040);
                if (*piVar3 == 0xc000002) {
                  *param_2 = 4;
                }
              }
              return 0xffffffff;
            }
            piVar3 = __errno_location();
            iVar9 = *piVar3;
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
            uVar10 = *puVar2;
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            uVar6 = *puVar2;
            uVar8 = puVar2[1];
            iVar5 = FUN_004af524(param_1);
            if ((iVar5 < 0) &&
               (piVar3 = (int *)__tls_get_addr(&PTR_00671040), *piVar3 == 0x10000000)) {
              return 0xffffffff;
            }
            piVar3 = __errno_location();
            *piVar3 = iVar9;
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
            *puVar2 = uVar10;
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar2 = uVar6;
            puVar2[1] = uVar8;
            return 0xffffffff;
          }
        }
        else {
          *param_2 = 1;
          iVar5 = FUN_004af524(param_1);
          if (iVar5 < 0) {
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
            iVar5 = s2n_error_get_type(*puVar2);
            if ((iVar5 != 3) && (*(char *)(param_1 + 0xa8) != '\0')) {
              FUN_004aef9c(param_1);
            }
            piVar3 = (int *)__tls_get_addr(&PTR_00671040);
            if (*piVar3 == 0xc000001) {
              *param_2 = 3;
              *(byte *)(param_1 + 0x6b0) = *(byte *)(param_1 + 0x6b0) | 2;
            }
            else {
              piVar3 = (int *)__tls_get_addr(&PTR_00671040);
              if (*piVar3 == 0xc000002) {
                *param_2 = 4;
              }
            }
            return 0xffffffff;
          }
        }
        if (*(int *)(param_1 + 0x6b4) == 2) {
          puVar7 = &DAT_00685088;
        }
        else {
          puVar7 = (undefined *)0x684f8c;
        }
        if (*(int *)(param_1 + 0x6b4) == 2) {
          iVar5 = 0x67cf8c;
        }
        else {
          iVar5 = 0x674f8c;
        }
      } while (puVar7[*(int *)(*(int *)(param_1 + 0x69c) * 0x80 + iVar5 +
                              *(int *)(param_1 + 0x6a0) * 4) * 0xc + 2] != 'B');
      uVar6 = FUN_004e9e24(param_1);
      cVar1 = FUN_004fbab4(uVar6);
      if (cVar1 != '\x01') {
        return 0xffffffff;
      }
      iVar5 = FUN_004b9252(param_1,param_2);
      if (iVar5 < 0) {
        return 0xffffffff;
      }
      iVar5 = FUN_0048223a(param_1 + 0x60c,0);
    } while (-1 < iVar5);
  }
  return 0xffffffff;
}
