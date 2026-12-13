// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：FUN_0047c600
// 地址：0x47c600
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0047c600(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  RSA *rsa;
  uchar *from;
  uchar *to;
  uint local_24;
  int local_20;
  undefined4 local_1c;

  local_24 = 0;
  uVar2 = FUN_0047c1c8(param_1,&local_24);
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    if ((uint)param_3[1] < local_24) {
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar3 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_rsa.c:116"
      ;
      piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
      if (pcVar5 == (char *)0x0) {
        piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar5 = (char *)(*piVar4 + 0x15);
      }
      else {
        piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
        pcVar5 = pcVar5 + 1;
      }
      iVar6 = __tls_get_addr(&PTR_006714f0);
      *(char **)(iVar6 + 4) = pcVar5;
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
      *puVar3 = 0x18000008;
      s2n_calculate_stacktrace();
      uVar2 = 0xffffffff;
    }
    else {
      iVar6 = param_2[1];
      from = (uchar *)*param_2;
      to = (uchar *)*param_3;
      local_1c = param_1;
      rsa = (RSA *)FUN_0047c030(param_1);
      local_20 = RSA_public_encrypt(iVar6,from,to,rsa,1);
      if (local_20 < 0 || local_20 != param_3[1]) {
        puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar3 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_rsa.c:123"
        ;
        piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
        if (pcVar5 == (char *)0x0) {
          piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar5 = (char *)(*piVar4 + 0x15);
        }
        else {
          piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
          pcVar5 = pcVar5 + 1;
        }
        iVar6 = __tls_get_addr(&PTR_006714f0);
        *(char **)(iVar6 + 4) = pcVar5;
        puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
        *puVar3 = 0x18000024;
        s2n_calculate_stacktrace();
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = 0;
      }
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
