// 功能：s2n 内部辅助逻辑：入参 param_1，主要调用 FUN_00525738、FUN_004842d4、FUN_004f35f8、FUN_00525766，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00525984
// 地址：0x525984
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00525984(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  byte local_11;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_alerts.c:200"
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
  else if (*(int *)(param_1 + 0x5a8) == *(int *)(param_1 + 0x5a4)) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_alerts.c:201"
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
  else if (*(int *)(param_1 + 0x5f4) - *(int *)(param_1 + 0x5f0) == 2) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_alerts.c:202"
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
    *puVar2 = 0x18000021;
    s2n_calculate_stacktrace();
    uVar7 = 0xffffffff;
  }
  else {
    cVar1 = FUN_00525738(param_1);
    if (cVar1 == '\x01') {
      do {
        if (*(int *)(param_1 + 0x5a8) == *(int *)(param_1 + 0x5a4)) {
          return 0;
        }
        local_11 = 2;
        if (*(int *)(param_1 + 0x5f4) - *(int *)(param_1 + 0x5f0) == 1) {
          local_11 = 1;
        }
        uVar6 = *(int *)(param_1 + 0x5a8) - *(int *)(param_1 + 0x5a4);
        uVar8 = (uint)local_11;
        if (uVar6 <= local_11) {
          uVar8 = uVar6;
        }
        iVar5 = FUN_004842d4(param_1 + 0x594,param_1 + 0x5e0,uVar8);
        if (iVar5 < 0) {
          return 0xffffffff;
        }
      } while (*(int *)(param_1 + 0x5f4) - *(int *)(param_1 + 0x5f0) != 2);
      if (*(char *)(param_1 + 0x5dd) == '\0') {
        FUN_004f35f8(param_1 + 0x6f0);
        FUN_004f35f8(param_1 + 0x608);
        uVar7 = 0;
      }
      else {
        iVar5 = FUN_00525766(param_1,*(undefined1 *)(param_1 + 0x5dc),
                             *(undefined1 *)(param_1 + 0x5dd));
        if (iVar5 == 0) {
          iVar5 = FUN_004cd338(param_1);
          if ((iVar5 != 0) && (*(char *)(param_1 + 0xa8) != '\0')) {
            (**(code **)(*(int *)(param_1 + 4) + 0x78))
                      (param_1,*(undefined4 *)(*(int *)(param_1 + 4) + 0x7c),param_1 + 0x88,0,
                       *(undefined1 *)(param_1 + 0xa8),0);
          }
          uVar7 = FUN_004a3af4(param_1);
          cVar1 = FUN_004fbab4(uVar7);
          if (cVar1 == '\x01') {
            FUN_004f35f8(param_1 + 0x604);
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar2 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_alerts.c:243"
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
            *puVar2 = 0x10000000;
            s2n_calculate_stacktrace();
            uVar7 = 0xffffffff;
          }
          else {
            uVar7 = 0xffffffff;
          }
        }
        else {
          iVar5 = FUN_00482b7a(param_1 + 0x5e0);
          if (iVar5 < 0) {
            uVar7 = 0xffffffff;
          }
          else {
            uVar7 = 0;
          }
        }
      }
    }
    else {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_alerts.c:203"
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
  return uVar7;
}
