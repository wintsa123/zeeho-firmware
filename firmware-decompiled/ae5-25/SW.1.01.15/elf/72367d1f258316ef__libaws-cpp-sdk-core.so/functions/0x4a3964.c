// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：FUN_004a3964
// 地址：0x4a3964
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004a3964(int *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;

  if (param_1 == (int *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:1213"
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
  else if (*param_1 == 0) {
    uVar6 = 0;
  }
  else {
    piVar3 = (int *)__tls_get_addr(&PTR_00671040);
    iVar7 = *piVar3;
    iVar5 = s2n_error_get_type(iVar7);
    if (iVar5 == 0) {
      uVar6 = 0;
    }
    else if (iVar5 == 3) {
      uVar6 = 0;
    }
    else {
      if ((iVar7 == 0x14000040) ||
         ((iVar7 < 0x14000041 &&
          ((iVar7 == 0x1400003e ||
           ((iVar7 < 0x1400003f && ((iVar7 == 0x8000000 || (iVar7 == 0x1400000c)))))))))) {
        uVar6 = FUN_004a3af4(*param_1);
        cVar1 = FUN_004fbab4(uVar6);
        if (cVar1 != '\x01') {
          return 0xffffffff;
        }
      }
      else {
        uVar6 = FUN_004a378a(*param_1);
        cVar1 = FUN_004fbab4(uVar6);
        if (cVar1 != '\x01') {
          return 0xffffffff;
        }
      }
      uVar6 = 0;
    }
  }
  return uVar6;
}
