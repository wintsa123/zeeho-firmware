// 功能：s2n 客户端支持的版本列表接收；入参 param_1、param_2，主要调用 FUN_004a4ae4、FUN_004ad578、FUN_00521388、FUN_004fbad4，并写入 p1+0xaa、p1+0xac、p1+0x6a0 字段，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00521694
// 地址：0x521694
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00521694(int param_1,undefined4 param_2)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 uVar8;

  uVar3 = FUN_004a4ae4(param_1);
  if (uVar3 < 0x22) {
    uVar8 = 0;
  }
  else {
    cVar1 = FUN_004ad578(param_1);
    uVar8 = FUN_00521388(param_1,param_2);
    iVar4 = FUN_004fbad4(uVar8);
    if (iVar4 != 0) {
      *(undefined1 *)(param_1 + 0xaa) = DAT_00692830;
      *(undefined1 *)(param_1 + 0xac) = DAT_00692830;
      FUN_00525f30(param_1);
      piVar5 = (int *)__tls_get_addr(&PTR_00671040);
      if (*piVar5 == 0x1800000a) {
        puVar6 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar6 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_client_supported_versions.c:172"
        ;
        piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar7 = strrchr((char *)(*piVar5 + 0x15),0x2f);
        if (pcVar7 == (char *)0x0) {
          piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar7 = (char *)(*piVar5 + 0x15);
        }
        else {
          piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar7 = strrchr((char *)(*piVar5 + 0x15),0x2f);
          pcVar7 = pcVar7 + 1;
        }
        iVar4 = __tls_get_addr(&PTR_006714f0);
        *(char **)(iVar4 + 4) = pcVar7;
        puVar6 = (undefined4 *)__tls_get_addr(&PTR_00671040);
        *puVar6 = 0x14000002;
        s2n_calculate_stacktrace();
        return 0xffffffff;
      }
    }
    cVar2 = FUN_004fbab4(uVar8);
    if (cVar2 == '\x01') {
      if ((cVar1 != '\0') && (0 < *(int *)(param_1 + 0x6a0))) {
        if (*(char *)(param_1 + 0xaa) != '\"') {
          puVar6 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar6 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_client_supported_versions.c:180"
          ;
          piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar7 = strrchr((char *)(*piVar5 + 0x15),0x2f);
          if (pcVar7 == (char *)0x0) {
            piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar7 = (char *)(*piVar5 + 0x15);
          }
          else {
            piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar7 = strrchr((char *)(*piVar5 + 0x15),0x2f);
            pcVar7 = pcVar7 + 1;
          }
          iVar4 = __tls_get_addr(&PTR_006714f0);
          *(char **)(iVar4 + 4) = pcVar7;
          puVar6 = (undefined4 *)__tls_get_addr(&PTR_00671040);
          *puVar6 = 0x1400003e;
          s2n_calculate_stacktrace();
          return 0xffffffff;
        }
        if (*(char *)(param_1 + 0xac) != '\"') {
          puVar6 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar6 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_client_supported_versions.c:181"
          ;
          piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar7 = strrchr((char *)(*piVar5 + 0x15),0x2f);
          if (pcVar7 == (char *)0x0) {
            piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar7 = (char *)(*piVar5 + 0x15);
          }
          else {
            piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar7 = strrchr((char *)(*piVar5 + 0x15),0x2f);
            pcVar7 = pcVar7 + 1;
          }
          iVar4 = __tls_get_addr(&PTR_006714f0);
          *(char **)(iVar4 + 4) = pcVar7;
          puVar6 = (undefined4 *)__tls_get_addr(&PTR_00671040);
          *puVar6 = 0x1400003e;
          s2n_calculate_stacktrace();
          return 0xffffffff;
        }
      }
      uVar8 = 0;
    }
    else {
      uVar8 = 0xffffffff;
    }
  }
  return uVar8;
}
