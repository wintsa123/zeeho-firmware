// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：FUN_004af090
// 地址：0x4af090
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004af090(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_handshake_io.c:1359"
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
    uVar6 = FUN_004b1008(param_1);
    cVar1 = FUN_004fbab4(uVar6);
    if (cVar1 == '\x01') {
      iVar5 = FUN_00482b7a(param_1 + 0x60c);
      if (iVar5 < 0) {
        uVar6 = 0xffffffff;
      }
      else {
        uVar6 = FUN_004ea154(param_1);
        cVar1 = FUN_004fbab4(uVar6);
        if (cVar1 == '\x01') {
          uVar6 = FUN_004e6810(param_1);
          cVar1 = FUN_004fbab4(uVar6);
          if (cVar1 == '\x01') {
            iVar5 = FUN_004acfc8(param_1);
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
        else {
          uVar6 = 0xffffffff;
        }
      }
    }
    else {
      uVar6 = 0xffffffff;
    }
  }
  return uVar6;
}
