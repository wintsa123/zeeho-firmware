// 功能：s2n 设置密码 as 客户端；入参 param_1、param_2，主要调用 FUN_0049f7a4、memcmp、FUN_004ad578、FUN_004ad504，并写入 p1+0xb4、p1+0x558、p1+0xac 字段，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00528740
// 地址：0x528740
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00528740(int param_1,void *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int local_20;
  void *local_1c;
  uint local_18;
  byte *local_14;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_cipher_suites.c:1088"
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
  else if (*(int *)(param_1 + 0xb4) == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_cipher_suites.c:1089"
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
  else if (**(int **)(param_1 + 0xb4) == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_cipher_suites.c:1090"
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
    local_20 = 0;
    iVar5 = FUN_0049f7a4(param_1,&local_20);
    if (iVar5 < 0) {
      uVar6 = 0xffffffff;
    }
    else if (local_20 == 0) {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_cipher_suites.c:1094"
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
      local_14 = (byte *)0x0;
      for (local_18 = 0; local_18 < **(byte **)(local_20 + 4); local_18 = local_18 + 1) {
        local_1c = (void *)(*(int *)(local_18 * 4 + *(int *)(*(int *)(local_20 + 4) + 4)) + 8);
        iVar5 = memcmp(param_2,local_1c,2);
        if (iVar5 == 0) {
          local_14 = *(byte **)(local_18 * 4 + *(int *)(*(int *)(local_20 + 4) + 4));
          break;
        }
      }
      if (local_14 == (byte *)0x0) {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_cipher_suites.c:1121"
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
        *puVar2 = 0x1400000c;
        s2n_calculate_stacktrace();
        uVar6 = 0xffffffff;
      }
      else if ((*local_14 & 1) == 0) {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_cipher_suites.c:1123"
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
        *puVar2 = 0x1400000c;
        s2n_calculate_stacktrace();
        uVar6 = 0xffffffff;
      }
      else {
        if ((*(int *)(param_1 + 0x558) != 0) &&
           (*(int *)(local_14 + 0x2c) != *(int *)(*(int *)(param_1 + 0x558) + 0x24))) {
          puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar2 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_cipher_suites.c:1131"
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
          *puVar2 = 0x1400000c;
          s2n_calculate_stacktrace();
          return 0xffffffff;
        }
        iVar5 = FUN_004ad578(param_1);
        if ((iVar5 == 0) || (cVar1 = FUN_004ad504(param_1), cVar1 == '\x01')) {
          **(undefined4 **)(param_1 + 0xb4) = local_14;
          if ((*(char *)(param_1 + 0xac) == '\x1e') &&
             (**(undefined4 **)(param_1 + 0xb4) = *(undefined4 *)(**(int **)(param_1 + 0xb4) + 0x28)
             , **(int **)(param_1 + 0xb4) == 0)) {
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar2 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_cipher_suites.c:1152"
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
            return 0xffffffff;
          }
          uVar6 = 0;
        }
        else if (local_14 == (byte *)**(undefined4 **)(param_1 + 0xb4)) {
          uVar6 = 0;
        }
        else {
          puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar2 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_cipher_suites.c:1143"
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
          *puVar2 = 0x1400000c;
          s2n_calculate_stacktrace();
          uVar6 = 0xffffffff;
        }
      }
    }
  }
  return uVar6;
}
