// 功能：s2n 生成 PQ 密钥共享；入参 param_1、param_2，主要调用 FUN_005174b4、FUN_0049fb44、FUN_004b4776、FUN_004fbab4，并写入 p1+0x2b0、p1+0x26c 字段，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0051b1d8
// 地址：0x51b1d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0051b1d8(int param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;

  if (param_1 == 0) {
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar3 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_client_key_share.c:135"
    ;
    piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
    if (pcVar5 == (char *)0x0) {
      piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar5 = (char *)(*piVar4 + 0x15);
    }
    else {
      piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
      pcVar5 = pcVar5 + 1;
    }
    iVar6 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar6 + 4) = pcVar5;
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar3 = 0x18000009;
    s2n_calculate_stacktrace();
    uVar7 = 0xffffffff;
  }
  else if (param_2 == 0) {
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar3 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_client_key_share.c:136"
    ;
    piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
    if (pcVar5 == (char *)0x0) {
      piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar5 = (char *)(*piVar4 + 0x15);
    }
    else {
      piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
      pcVar5 = pcVar5 + 1;
    }
    iVar6 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar6 + 4) = pcVar5;
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar3 = 0x18000009;
    s2n_calculate_stacktrace();
    uVar7 = 0xffffffff;
  }
  else {
    cVar1 = FUN_005174b4();
    if (cVar1 == '\x01') {
      local_1c = 0;
      iVar6 = FUN_0049fb44(param_1,&local_1c);
      if (iVar6 < 0) {
        uVar7 = 0xffffffff;
      }
      else if (local_1c == 0) {
        puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar3 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_client_key_share.c:145"
        ;
        piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
        if (pcVar5 == (char *)0x0) {
          piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar5 = (char *)(*piVar4 + 0x15);
        }
        else {
          piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
          pcVar5 = pcVar5 + 1;
        }
        iVar6 = __tls_get_addr(&PTR_006714f0);
        *(char **)(iVar6 + 4) = pcVar5;
        puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
        *puVar3 = 0x18000009;
        s2n_calculate_stacktrace();
        uVar7 = 0xffffffff;
      }
      else {
        local_20 = 0;
        uVar7 = FUN_004b4776(local_1c,&local_20);
        cVar1 = FUN_004fbab4(uVar7);
        if (cVar1 == '\x01') {
          if (local_20 == 0) {
            uVar7 = 0;
          }
          else {
            local_14 = (int *)(param_1 + 0x2b0);
            iVar6 = FUN_004ad578(param_1);
            if (iVar6 == 0) {
              iVar6 = FUN_004b4928(local_1c);
              *local_14 = iVar6;
              if (*local_14 == 0) {
                puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                *puVar3 =
                "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_client_key_share.c:181"
                ;
                piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
                if (pcVar5 == (char *)0x0) {
                  piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                  pcVar5 = (char *)(*piVar4 + 0x15);
                }
                else {
                  piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                  pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
                  pcVar5 = pcVar5 + 1;
                }
                iVar6 = __tls_get_addr(&PTR_006714f0);
                *(char **)(iVar6 + 4) = pcVar5;
                puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                *puVar3 = 0x18000009;
                s2n_calculate_stacktrace();
                return 0xffffffff;
              }
              uVar2 = FUN_004b4748(local_1c);
              *(undefined1 *)(local_14 + 0xe) = uVar2;
            }
            else {
              local_18 = *(int *)(param_1 + 0x26c);
              if (local_18 == 0) {
                return 0;
              }
              if ((local_18 != *local_14) && (iVar6 = FUN_004b34ee(local_14), iVar6 < 0)) {
                return 0xffffffff;
              }
              *local_14 = local_18;
            }
            iVar6 = FUN_0051ae4c(param_2,local_14);
            if (iVar6 < 0) {
              uVar7 = 0xffffffff;
            }
            else {
              uVar7 = 0;
            }
          }
        }
        else {
          uVar7 = 0xffffffff;
        }
      }
    }
    else {
      uVar7 = 0;
    }
  }
  return uVar7;
}
