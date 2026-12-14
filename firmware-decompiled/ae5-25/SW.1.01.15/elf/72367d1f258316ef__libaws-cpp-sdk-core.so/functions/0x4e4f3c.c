// 功能：TLS 1.3 握手密钥计算：根据协商版本计算 TLS 1.3 共享密钥；先检查 param_1 是否为空；主要调用 FUN_004e4f18、FUN_004e3fc6、FUN_004e450c、FUN_0049c628；失败返回 -1。
// 名称：FUN_004e4f3c
// 地址：0x4e4f3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004e4f3c(int param_1,undefined4 param_2)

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
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_tls13_handshake.c:133"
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
    iVar5 = FUN_004e4f18(param_1);
    if (iVar5 == 0) {
      iVar5 = FUN_004e3fc6(param_1,param_2);
      if (iVar5 < 0) {
        return 0xffffffff;
      }
    }
    else {
      iVar5 = FUN_004e450c(param_1,param_2);
      if (iVar5 < 0) {
        return 0xffffffff;
      }
    }
    uVar6 = FUN_0049c628(param_1);
    cVar1 = FUN_004fbab4(uVar6);
    if (cVar1 == '\x01') {
      uVar6 = FUN_004c163c(param_1 + 0x538);
      cVar1 = FUN_004fbab4(uVar6);
      if (cVar1 == '\x01') {
        uVar6 = 0;
      }
      else {
        uVar6 = 0xffffffff;
      }
    }
    else {
      uVar6 = 0xffffffff;
    }
  }
  return uVar6;
}
