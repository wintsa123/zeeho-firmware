// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：s2n_connection_set_config
// 地址：0x49ceb4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_connection_set_config(int param_1,byte *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int local_1c;
  char local_15;
  int local_14;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:282"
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
  else if (param_2 == (byte *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:283"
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
  else if (param_2 == *(byte **)(param_1 + 4)) {
    uVar6 = 0;
  }
  else {
    local_14 = *(int *)(param_1 + 8);
    if (local_14 == 0) {
      local_14 = *(int *)(param_2 + 0x30);
    }
    uVar6 = FUN_0049786c(param_2,local_14);
    cVar1 = FUN_004fbab4(uVar6);
    if (cVar1 == '\x01') {
      iVar5 = FUN_0049ac20(param_2);
      if ((iVar5 < 2) || (*(int *)(param_1 + 0x68) != 1)) {
        FUN_004ec53c(param_1 + 0xb78);
        local_1c = 0;
        uVar6 = FUN_004a0928(param_1,param_2,&local_1c);
        cVar1 = FUN_004fbab4(uVar6);
        if (cVar1 == '\x01') {
          if ((*(int *)(param_1 + 0x68) == 0) && (local_1c == 0)) {
            local_15 = '\x01';
          }
          else {
            local_15 = '\0';
          }
          if (((*param_2 & 0x80) == 0) && (local_15 == '\0')) {
            iVar5 = FUN_004ec34c(param_1 + 0xb78,param_2 + 0xb0,(*param_2 & 0x3f) >> 5);
            if (iVar5 < 0) {
              return 0xffffffff;
            }
            if (*(char *)(param_1 + 0xb98) == '\0') {
              if (*(int *)(param_2 + 0x90) == 0) {
                *(undefined4 *)(param_1 + 0xb90) = 0x49cadb;
                *(int *)(param_1 + 0xb94) = param_1;
              }
              else {
                *(undefined4 *)(param_1 + 0xb90) = *(undefined4 *)(param_2 + 0x90);
                *(undefined4 *)(param_1 + 0xb94) = *(undefined4 *)(param_2 + 0x94);
              }
            }
            if (((param_2[1] & 1) != 0) &&
               (iVar5 = FUN_004ec5c0(param_1 + 0xb78,*(undefined2 *)(param_2 + 0xb8)), iVar5 < 0)) {
              return 0xffffffff;
            }
          }
          else {
            iVar5 = FUN_004ec256(param_1 + 0xb78);
            if (iVar5 < 0) {
              return 0xffffffff;
            }
          }
          *(ushort *)(param_1 + 0xc78) = (ushort)param_2[0xad];
          if ((*(int *)(param_1 + 0x54c) == 0) && ((*(byte *)(param_1 + 1) & 0x10) == 0)) {
            iVar5 = s2n_connection_set_psk_mode(param_1,*(undefined4 *)(param_2 + 0xe0));
            if (iVar5 < 0) {
              return 0xffffffff;
            }
            *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) & 0xef;
          }
          if (((param_2[1] & 8) == 0) || (*(int *)(param_2 + 0xbc) != 0)) {
            if (((*param_2 & 2) == 0) || (iVar5 = s2n_connection_enable_quic(param_1), -1 < iVar5))
            {
              if (*(int *)(param_2 + 0xf0) != 0) {
                *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) | 0x80;
              }
              *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xef | (param_2[1] >> 7) << 4;
              if (((param_2[2] & 1) != 0) && (*(int *)(param_1 + 0x68) == 1)) {
                *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 0x10;
              }
              *(byte **)(param_1 + 4) = param_2;
              uVar6 = 0;
            }
            else {
              uVar6 = 0xffffffff;
            }
          }
          else {
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar2 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:338"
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
            *puVar2 = 0x1c000043;
            s2n_calculate_stacktrace();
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
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:297"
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
        *puVar2 = 0x1c000004;
        s2n_calculate_stacktrace();
        uVar6 = 0xffffffff;
      }
    }
    else {
      uVar6 = 0xffffffff;
    }
  }
  return uVar6;
}
