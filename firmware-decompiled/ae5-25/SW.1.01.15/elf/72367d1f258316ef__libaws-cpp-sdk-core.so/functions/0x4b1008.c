// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：FUN_004b1008
// 地址：0x4b1008
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004b1008(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int local_28;
  int local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int local_18;
  int local_14;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_handshake_transcript.c:27"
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
    local_38 = *(undefined4 *)(param_1 + 0x60c);
    uStack_34 = *(undefined4 *)(param_1 + 0x610);
    uStack_30 = *(undefined4 *)(param_1 + 0x614);
    uStack_2c = *(undefined4 *)(param_1 + 0x618);
    local_28 = *(int *)(param_1 + 0x61c);
    local_24 = *(int *)(param_1 + 0x620);
    uStack_20 = *(undefined4 *)(param_1 + 0x624);
    uStack_1c = *(undefined4 *)(param_1 + 0x628);
    iVar4 = FUN_0048297c(&local_38);
    if (iVar4 < 0) {
      uVar5 = 0xffffffff;
    }
    else {
      uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_48 = 0;
      local_14 = local_24 - local_28;
      local_18 = FUN_00482df8(&local_38,local_14);
      if (local_18 == 0) {
        puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar1 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_handshake_transcript.c:35"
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
        iVar4 = FUN_004f3c00(&local_48,local_18,local_14);
        if (iVar4 < 0) {
          uVar5 = 0xffffffff;
        }
        else {
          iVar4 = FUN_004b11f8(param_1,&local_48);
          if (iVar4 < 0) {
            uVar5 = 0xffffffff;
          }
          else {
            uVar5 = 0;
          }
        }
      }
    }
  }
  return uVar5;
}
