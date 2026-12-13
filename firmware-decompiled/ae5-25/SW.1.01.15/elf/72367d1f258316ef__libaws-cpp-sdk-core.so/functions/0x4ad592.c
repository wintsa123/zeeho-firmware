// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：FUN_004ad592
// 地址：0x4ad592
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004ad592(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int local_14 [2];

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_handshake_io.c:948"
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
    *(uint *)(param_1 + 0x69c) = *(uint *)(param_1 + 0x69c) & 0xb0;
    uVar6 = FUN_004b18c4(param_1,1);
    cVar1 = FUN_004fbab4(uVar6);
    if (cVar1 == '\x01') {
      if (*(int *)(param_1 + 0x558) == 0) {
        uVar6 = FUN_004b18c4(param_1,2);
        cVar1 = FUN_004fbab4(uVar6);
        if (cVar1 != '\x01') {
          return 0xffffffff;
        }
      }
      if (*(int *)(param_1 + 0xc7c) == 3) {
        *(uint *)(param_1 + 0x69c) = *(uint *)(param_1 + 0x69c) | 0x40;
      }
      iVar5 = s2n_connection_get_client_auth_type(param_1,local_14);
      if (iVar5 < 0) {
        uVar6 = 0xffffffff;
      }
      else {
        if (((*(int *)(param_1 + 0x68) == 1) && (local_14[0] == 1)) &&
           (iVar5 = FUN_004b1998(param_1,2), iVar5 != 0)) {
          uVar6 = FUN_004b18c4(param_1,4);
          cVar1 = FUN_004fbab4(uVar6);
          if (cVar1 != '\x01') {
            return 0xffffffff;
          }
        }
        else if (((*(int *)(param_1 + 0x68) == 0) && (local_14[0] != 0)) &&
                (iVar5 = FUN_004b1998(param_1,2), iVar5 != 0)) {
          uVar6 = FUN_004b18c4(param_1,4);
          cVar1 = FUN_004fbab4(uVar6);
          if (cVar1 != '\x01') {
            return 0xffffffff;
          }
        }
        iVar5 = FUN_004e2f84(param_1);
        if (iVar5 != 0) {
          uVar6 = FUN_004b1d3e(param_1,0x20);
          cVar1 = FUN_004fbab4(uVar6);
          if (cVar1 != '\x01') {
            return 0xffffffff;
          }
        }
        uVar6 = 0;
      }
    }
    else {
      uVar6 = 0xffffffff;
    }
  }
  return uVar6;
}
