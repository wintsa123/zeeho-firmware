// 功能：s2n 设置密码 as 服务端；入参 param_1、param_2、param_3、param_4，主要调用 FUN_00528e60、FUN_004ac5b8、FUN_0049f7a4、FUN_00528efc，并写入 p1+0xb4、p1+0x558 字段，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_005292c4
// 地址：0x5292c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005292c4(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  char local_39;
  undefined2 local_38 [2];
  int local_34;
  undefined2 local_30 [2];
  int local_2c;
  char local_25;
  byte *local_24;
  byte *local_20;
  uint local_1c;
  byte *local_18;
  byte *local_14;

  if (param_1 == (byte *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_cipher_suites.c:1199"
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
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_cipher_suites.c:1200"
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
    local_30[0] = 0xff00;
    local_14 = (byte *)0x0;
    local_18 = (byte *)0x0;
    if (param_1[0xaa] < param_1[0xab]) {
      local_38[0] = 0x56;
      iVar5 = FUN_00528e60(local_38,param_2,param_3,param_4);
      if (iVar5 != 0) {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_cipher_suites.c:1213"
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
        *puVar2 = 0x1400000e;
        s2n_calculate_stacktrace();
        return 0xffffffff;
      }
    }
    iVar5 = FUN_00528e60(local_30,param_2,param_3,param_4);
    if (iVar5 != 0) {
      iVar5 = FUN_004ac5b8(param_1);
      if (iVar5 != 0) {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_cipher_suites.c:1224"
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
        return 0xffffffff;
      }
      *param_1 = *param_1 | 8;
    }
    local_34 = 0;
    iVar5 = FUN_0049f7a4(param_1,&local_34);
    if (iVar5 < 0) {
      uVar6 = 0xffffffff;
    }
    else {
      local_24 = *(byte **)(local_34 + 4);
      if (local_24 == (byte *)0x0) {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_cipher_suites.c:1239"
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
        uVar6 = FUN_00528efc(local_24,param_2,param_4);
        local_25 = FUN_004fbab4(uVar6);
        for (local_1c = 0; local_1c < *local_24; local_1c = local_1c + 1) {
          local_2c = *(int *)(local_1c * 4 + *(int *)(local_24 + 4)) + 8;
          iVar5 = FUN_00528e60(local_2c,param_2,param_3,param_4);
          if ((iVar5 != 0) &&
             (local_20 = *(byte **)(local_1c * 4 + *(int *)(local_24 + 4)),
             0x21 < local_20[0x30] == 0x21 < param_1[0xac])) {
            if (param_1[0xac] == 0x1e) {
              local_20 = *(byte **)(local_20 + 0x28);
            }
            if (((*local_20 & 1) != 0) && (iVar5 = FUN_00526e68(param_1,local_20), iVar5 == 0)) {
              local_39 = '\0';
              uVar6 = FUN_004b5f98(local_20,param_1,&local_39);
              cVar1 = FUN_004fbab4(uVar6);
              if (cVar1 != '\x01') {
                return 0xffffffff;
              }
              if (local_39 == '\x01') {
                uVar6 = FUN_004b6344(local_20,param_1);
                iVar5 = FUN_004fbad4(uVar6);
                if ((iVar5 == 0) &&
                   ((*(int *)(param_1 + 0x558) == 0 ||
                    (*(int *)(local_20 + 0x2c) == *(int *)(*(int *)(param_1 + 0x558) + 0x24))))) {
                  if (param_1[0xac] < local_20[0x30]) {
                    if (local_14 == (byte *)0x0) {
                      local_14 = local_20;
                    }
                  }
                  else {
                    if (local_25 == '\0') {
                      **(undefined4 **)(param_1 + 0xb4) = local_20;
                      return 0;
                    }
                    iVar5 = FUN_00528eb2(local_20);
                    if (iVar5 != 0) {
                      **(undefined4 **)(param_1 + 0xb4) = local_20;
                      return 0;
                    }
                    if (local_18 == (byte *)0x0) {
                      local_18 = local_20;
                    }
                  }
                }
              }
            }
          }
        }
        if (local_18 == (byte *)0x0) {
          if (local_14 == (byte *)0x0) {
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar2 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_cipher_suites.c:1340"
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
            **(undefined4 **)(param_1 + 0xb4) = local_14;
            uVar6 = 0;
          }
        }
        else {
          **(undefined4 **)(param_1 + 0xb4) = local_18;
          uVar6 = 0;
        }
      }
    }
  }
  return uVar6;
}
