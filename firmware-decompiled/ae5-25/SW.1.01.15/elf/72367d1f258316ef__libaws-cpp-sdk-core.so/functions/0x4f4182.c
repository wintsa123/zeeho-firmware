// 功能：字节块工具：把十六进制字符串解码为字节块；先检查 param_1 是否为空；主要调用 strlen、FUN_004f3664、FUN_004fbab4；通过循环遍历或分批处理数据；失败返回 -1。
// 名称：FUN_004f4182
// 地址：0x4f4182
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004f4182(char *param_1,int *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  size_t sVar6;
  undefined4 uVar7;
  uint local_18;
  uint local_14;

  if (param_1 == (char *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_blob.c:109"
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
    uVar7 = FUN_004f3664(param_2);
    iVar5 = FUN_004fbab4(uVar7);
    if (iVar5 == 0) {
      uVar7 = 0xffffffff;
    }
    else {
      uVar7 = 0;
    }
    cVar1 = FUN_004fbab4(uVar7);
    if (cVar1 == '\x01') {
      sVar6 = strlen(param_1);
      local_14 = 0;
      local_18 = 0;
      while (local_18 < sVar6) {
        if (param_1[local_18] == ' ') {
          local_18 = local_18 + 1;
        }
        else {
          if ((&DAT_006073f4)[(byte)param_1[local_18]] == -1) {
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar2 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_blob.c:121"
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
            *puVar2 = 0x1c000008;
            s2n_calculate_stacktrace();
            return 0xffffffff;
          }
          if ((&DAT_006073f4)[(byte)param_1[local_18 + 1]] == 0xff) {
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar2 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_blob.c:124"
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
            *puVar2 = 0x1c000008;
            s2n_calculate_stacktrace();
            return 0xffffffff;
          }
          if ((uint)param_2[1] <= local_14) {
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar2 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_blob.c:126"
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
            *puVar2 = 0x1c000008;
            s2n_calculate_stacktrace();
            return 0xffffffff;
          }
          *(undefined *)(local_14 + *param_2) =
               (&DAT_006073f4)[(byte)param_1[local_18 + 1]] |
               (&DAT_006073f4)[(byte)param_1[local_18]] << 4;
          local_14 = local_14 + 1;
          local_18 = local_18 + 2;
        }
      }
      param_2[1] = local_14;
      uVar7 = FUN_004f3664(param_2);
      iVar5 = FUN_004fbab4(uVar7);
      if (iVar5 == 0) {
        uVar7 = 0xffffffff;
      }
      else {
        uVar7 = 0;
      }
      cVar1 = FUN_004fbab4(uVar7);
      if (cVar1 == '\x01') {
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
  return uVar7;
}
