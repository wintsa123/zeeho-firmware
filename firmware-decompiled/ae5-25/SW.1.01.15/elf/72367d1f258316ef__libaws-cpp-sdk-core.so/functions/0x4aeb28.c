// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：FUN_004aeb28
// 地址：0x4aeb28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004aeb28(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *pcVar6;
  uint uVar7;
  uint local_1c;
  uint local_18;
  uint local_14;

  local_14 = *(int *)(param_1 + 0x620) - *(int *)(param_1 + 0x61c);
  if (local_14 < 4) {
    if ((uint)(*(int *)(param_1 + 0x5a8) - *(int *)(param_1 + 0x5a4)) < 4 - local_14) {
      iVar2 = FUN_004842d4(param_1 + 0x594,param_1 + 0x60c,
                           *(int *)(param_1 + 0x5a8) - *(int *)(param_1 + 0x5a4));
      if (iVar2 < 0) {
        return 0xffffffff;
      }
      return 1;
    }
    iVar2 = FUN_004842d4(param_1 + 0x594,param_1 + 0x60c,4 - local_14);
    if (iVar2 < 0) {
      return 0xffffffff;
    }
  }
  local_1c = 0;
  uVar3 = FUN_004ab29c(param_1 + 0x60c,param_2,&local_1c);
  cVar1 = FUN_004fbab4(uVar3);
  if (cVar1 == '\x01') {
    if (local_1c < 0x10001) {
      uVar7 = local_1c + (*(int *)(param_1 + 0x61c) - *(int *)(param_1 + 0x620));
      local_18 = *(int *)(param_1 + 0x5a8) - *(int *)(param_1 + 0x5a4);
      if (uVar7 <= local_18) {
        local_18 = uVar7;
      }
      iVar2 = FUN_004842d4(param_1 + 0x594,param_1 + 0x60c,local_18);
      if (iVar2 < 0) {
        uVar3 = 0xffffffff;
      }
      else if (*(int *)(param_1 + 0x620) - *(int *)(param_1 + 0x61c) == local_1c) {
        uVar3 = 0;
      }
      else {
        iVar2 = FUN_0048297c(param_1 + 0x60c);
        if (iVar2 < 0) {
          uVar3 = 0xffffffff;
        }
        else {
          uVar3 = 1;
        }
      }
    }
    else {
      puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar4 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_handshake_io.c:1295"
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
      iVar2 = __tls_get_addr(&PTR_006714f0);
      *(char **)(iVar2 + 4) = pcVar6;
      puVar4 = (undefined4 *)__tls_get_addr(&PTR_00671040);
      *puVar4 = 0x14000002;
      s2n_calculate_stacktrace();
      uVar3 = 0xffffffff;
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
