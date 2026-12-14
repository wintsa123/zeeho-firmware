// 功能：遍历 iovec 数组校验各段指针/长度，将前 count 段内容依次写入 stuffer 并更新写游标
// 名称：FUN_00483b7c
// 地址：0x483b7c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00483b7c(undefined4 param_1,int param_2,uint param_3,uint param_4,uint param_5)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  uint local_20;
  int local_1c;
  uint local_18;
  uint local_14;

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
    if (param_2 == 0) {
      puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar4 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/stuffer/s2n_stuffer.c:349"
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
      local_1c = FUN_0048378e(param_1,param_5);
      if ((param_5 == 0) || (local_1c != 0)) {
        local_20 = param_5;
        local_14 = param_4;
        for (local_18 = 0; local_18 < param_3; local_18 = local_18 + 1) {
          if (local_14 < *(uint *)(local_18 * 8 + param_2 + 4)) {
            uVar7 = *(int *)(local_18 * 8 + param_2 + 4) - local_14;
            uVar8 = local_20;
            if (uVar7 <= local_20) {
              uVar8 = uVar7;
            }
            if (*(int *)(local_18 * 8 + param_2) == 0) {
              puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar4 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/stuffer/s2n_stuffer.c:363"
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
              return 0xffffffff;
            }
            if (*(uint *)(local_18 * 8 + param_2 + 4) <= local_14) {
              puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar4 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/stuffer/s2n_stuffer.c:364"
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
              *puVar4 = 0x1800000a;
              s2n_calculate_stacktrace();
              return 0xffffffff;
            }
            if ((uVar8 != 0) &&
               (iVar3 = FUN_004f4544(local_1c,local_14 + *(int *)(local_18 * 8 + param_2),uVar8),
               iVar3 == 0)) {
              puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar4 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/stuffer/s2n_stuffer.c:365"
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
              return 0xffffffff;
            }
            local_20 = local_20 - uVar8;
            if (local_20 == 0) break;
            local_1c = uVar8 + local_1c;
            local_14 = 0;
          }
          else {
            local_14 = local_14 - *(int *)(local_18 * 8 + param_2 + 4);
          }
        }
        uVar2 = 0;
      }
      else {
        puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar4 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/stuffer/s2n_stuffer.c:351"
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
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
