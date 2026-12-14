// 功能：随机数生成：调用 RAND_bytes 从 libcrypto 获取随机字节；先检查 param_1 是否为空；主要调用 RAND_bytes；返回计算结果或状态码。
// 名称：FUN_004f9830
// 地址：0x4f9830
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004f9830(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;

  if (param_1 == (undefined4 *)0x0) {
    uVar5 = 0xffffffff;
  }
  else {
    iVar1 = RAND_bytes((uchar *)*param_1,param_1[1]);
    if (iVar1 == 1) {
      uVar5 = 0;
    }
    else {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_random.c:274"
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
      iVar1 = __tls_get_addr(&PTR_006714f0);
      *(char **)(iVar1 + 4) = pcVar4;
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
      *puVar2 = 0x18000025;
      s2n_calculate_stacktrace();
      uVar5 = 0xffffffff;
    }
  }
  return uVar5;
}
