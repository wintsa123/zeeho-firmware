// 功能：s2n 客户端支持的组列表发送；入参 param_1、param_2，主要调用 FUN_004a028c、FUN_0049fb44、FUN_00484d36、FUN_004a4ae4，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_005200ec
// 地址：0x5200ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005200ec(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int local_20;
  byte *local_1c;
  uint local_18;
  uint local_14;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_client_supported_groups.c:50"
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
    local_1c = (byte *)0x0;
    iVar5 = FUN_004a028c(param_1,&local_1c);
    if (iVar5 < 0) {
      uVar7 = 0xffffffff;
    }
    else if (local_1c == (byte *)0x0) {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_client_supported_groups.c:54"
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
      local_20 = 0;
      iVar5 = FUN_0049fb44(param_1,&local_20);
      if (iVar5 < 0) {
        uVar7 = 0xffffffff;
      }
      else if (local_20 == 0) {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_client_supported_groups.c:58"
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
        local_2c = 0;
        uStack_28 = 0;
        uStack_24 = 0;
        iVar5 = FUN_00484d36(param_2,&local_2c);
        if (iVar5 < 0) {
          uVar7 = 0xffffffff;
        }
        else {
          uVar6 = FUN_004a4ae4(param_1);
          if ((0x21 < uVar6) && (iVar5 = FUN_005174b4(), iVar5 != 0)) {
            for (local_14 = 0; local_14 < *(byte *)(local_20 + 8); local_14 = local_14 + 1) {
              cVar1 = FUN_004b4670(*(undefined4 *)(local_14 * 4 + *(int *)(local_20 + 0xc)));
              if ((cVar1 == '\x01') &&
                 (iVar5 = FUN_00484d10(param_2,*(undefined2 *)
                                                (*(int *)(local_14 * 4 + *(int *)(local_20 + 0xc)) +
                                                4)), iVar5 < 0)) {
                return 0xffffffff;
              }
            }
          }
          for (local_18 = 0; local_18 < *local_1c; local_18 = local_18 + 1) {
            iVar5 = FUN_00484d10(param_2,**(undefined2 **)(local_18 * 4 + *(int *)(local_1c + 4)));
            if (iVar5 < 0) {
              return 0xffffffff;
            }
          }
          iVar5 = FUN_0048548a(&local_2c);
          if (iVar5 < 0) {
            uVar7 = 0xffffffff;
          }
          else {
            uVar7 = 0;
          }
        }
      }
    }
  }
  return uVar7;
}
