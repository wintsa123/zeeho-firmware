// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：FUN_004ae658
// 地址：0x4ae658
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004ae658(int param_1,undefined1 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  longlong local_28;
  int local_20;
  uint local_1c;
  int local_18;
  uint local_14;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_handshake_io.c:1195"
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
    local_18 = param_1 + 0x60c;
    local_1c = *(int *)(param_1 + 0x620) - *(int *)(param_1 + 0x61c);
    if (local_1c == 0) {
      uVar6 = 0;
    }
    else {
      iVar5 = s2n_connection_is_quic_enabled(param_1);
      if (iVar5 == 0) {
        local_28 = (ulonglong)local_1c << 0x20;
        iVar5 = FUN_00482df8(local_18,local_1c);
        local_28 = CONCAT44(local_28._4_4_,iVar5);
        if (iVar5 == 0) {
          puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar2 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_handshake_io.c:1212"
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
          iVar5 = FUN_00482842(local_18,local_1c);
          if (iVar5 < 0) {
            uVar6 = 0xffffffff;
          }
          else {
            local_14 = 0;
            do {
              if (local_1c <= local_14) {
                return 0;
              }
              local_20 = FUN_004ca2dc(param_1,param_2,&local_28,1,local_14,local_1c - local_14);
              if (local_20 < 0) {
                return 0xffffffff;
              }
              local_14 = local_20 + local_14;
              iVar5 = FUN_00482cec(local_18,local_20);
              if (iVar5 < 0) {
                return 0xffffffff;
              }
              iVar5 = FUN_004d7fc6(param_1,param_3);
            } while (-1 < iVar5);
            uVar6 = 0xffffffff;
          }
        }
      }
      else {
        uVar6 = FUN_004c6054(param_1);
        cVar1 = FUN_004fbab4(uVar6);
        if (cVar1 == '\x01') {
          iVar5 = FUN_004d7fc6(param_1,param_3);
          if (iVar5 < 0) {
            uVar6 = 0xffffffff;
          }
          else {
            uVar6 = 0;
          }
        }
        else {
          uVar6 = 0xffffffff;
        }
      }
    }
  }
  return uVar6;
}
