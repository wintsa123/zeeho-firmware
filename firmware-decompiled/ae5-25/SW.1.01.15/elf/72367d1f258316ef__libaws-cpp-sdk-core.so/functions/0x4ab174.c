// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：FUN_004ab174
// 地址：0x4ab174
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004ab174(int param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  short sVar6;
  undefined4 uVar7;

  uVar1 = (short)*(undefined4 *)(param_1 + 0x14) - (short)*(undefined4 *)(param_1 + 0x10);
  if (uVar1 < 4) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_handshake.c:44"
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
    *puVar2 = 0x18000024;
    s2n_calculate_stacktrace();
    uVar7 = 0xffffffff;
  }
  else {
    sVar6 = uVar1 - 4;
    iVar5 = FUN_004827bc(param_1);
    if (iVar5 < 0) {
      uVar7 = 0xffffffff;
    }
    else {
      iVar5 = FUN_004836e0(param_1,1);
      if (iVar5 < 0) {
        uVar7 = 0xffffffff;
      }
      else {
        iVar5 = FUN_00484e54(param_1,sVar6);
        if (iVar5 < 0) {
          uVar7 = 0xffffffff;
        }
        else {
          iVar5 = FUN_004836e0(param_1,sVar6);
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
