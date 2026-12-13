// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：FUN_004a3d48
// 地址：0x4a3d48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004a3d48(int param_1,ushort param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  ushort uVar6;
  undefined4 uVar7;
  ushort local_12 [3];

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:1275"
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
    if (*(char *)(param_1 + 0x6d0) == '\0') {
      *(ushort *)(param_1 + 0x6b8) = param_2;
    }
    else {
      if (4 < *(byte *)(param_1 + 0x6d0)) {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:1279"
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
        *puVar2 = 0x1800000a;
        s2n_calculate_stacktrace();
        return 0xffffffff;
      }
      uVar6 = *(ushort *)(&DAT_00685804 + (uint)*(byte *)(param_1 + 0x6d0) * 2);
      if (param_2 <= *(ushort *)(&DAT_00685804 + (uint)*(byte *)(param_1 + 0x6d0) * 2)) {
        uVar6 = param_2;
      }
      *(ushort *)(param_1 + 0x6b8) = uVar6;
    }
    if (*(int *)(param_1 + 0x5b4) == 0) {
      uVar7 = 0;
    }
    else {
      local_12[0] = 0;
      uVar7 = FUN_004c9548(param_1,*(undefined2 *)(param_1 + 0x6b8),local_12);
      cVar1 = FUN_004fbab4(uVar7);
      if (cVar1 == '\x01') {
        if ((*(uint *)(param_1 + 0x5b8) < (uint)local_12[0]) &&
           (iVar5 = FUN_004f7a94(param_1 + 0x5b4,local_12[0]), iVar5 < 0)) {
          uVar7 = 0xffffffff;
        }
        else {
          uVar7 = 0;
        }
      }
      else {
        uVar7 = 0xffffffff;
      }
    }
  }
  return uVar7;
}
