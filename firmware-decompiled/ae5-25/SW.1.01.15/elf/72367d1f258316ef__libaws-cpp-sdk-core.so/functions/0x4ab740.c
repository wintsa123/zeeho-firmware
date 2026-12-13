// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：FUN_004ab740
// 地址：0x4ab740
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004ab740(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  char local_15;
  uint local_14;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_handshake.c:143"
    ;
    piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
    if (pcVar3 == (char *)0x0) {
      piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar3 = (char *)(*piVar2 + 0x15);
    }
    else {
      piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
      pcVar3 = pcVar3 + 1;
    }
    iVar4 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar4 + 4) = pcVar3;
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar1 = 0x18000009;
    s2n_calculate_stacktrace();
    uVar5 = 0xffffffff;
  }
  else if (*(int *)(param_1 + 0xb4) == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_handshake.c:144"
    ;
    piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
    if (pcVar3 == (char *)0x0) {
      piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar3 = (char *)(*piVar2 + 0x15);
    }
    else {
      piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
      pcVar3 = pcVar3 + 1;
    }
    iVar4 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar4 + 4) = pcVar3;
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar1 = 0x18000009;
    s2n_calculate_stacktrace();
    uVar5 = 0xffffffff;
  }
  else {
    memset((void *)(param_1 + 0x630),0,8);
    local_14 = FUN_004acf80(param_1);
    local_15 = 9 < local_14;
    iVar4 = s2n_connection_get_client_auth_type(param_1,&local_20);
    if (iVar4 < 0) {
      uVar5 = 0xffffffff;
    }
    else if ((local_20 == 0) || (local_15 != '\0')) {
      uVar6 = (uint)*(byte *)(param_1 + 0xac);
      if (uVar6 < 0x21) {
        if (0x1d < uVar6) {
          iVar4 = FUN_004ab6fc(param_1 + 0x60c,1);
          if (iVar4 < 0) {
            return 0xffffffff;
          }
          iVar4 = FUN_004ab6fc(param_1 + 0x60c,2);
          if (iVar4 < 0) {
            return 0xffffffff;
          }
        }
      }
      else if (uVar6 - 0x21 < 2) {
        local_1c = *(undefined4 *)(**(int **)(param_1 + 0xb4) + 0x2c);
        iVar4 = FUN_00514cf8(local_1c,&local_24);
        if (iVar4 < 0) {
          return 0xffffffff;
        }
        iVar4 = FUN_004ab6fc(param_1 + 0x60c,local_24);
        if (iVar4 < 0) {
          return 0xffffffff;
        }
      }
      uVar5 = 0;
    }
    else {
      iVar4 = FUN_004ab6dc(param_1 + 0x60c);
      if (iVar4 < 0) {
        uVar5 = 0xffffffff;
      }
      else {
        uVar5 = 0;
      }
    }
  }
  return uVar5;
}
