// 功能：TLS 重协商：在重协商期间读取并缓存应用数据；先检查 param_5 是否为空；把结果写入输出参数 *param_4、*param_5；主要调用 s2n_recv；失败返回 -1。
// 名称：FUN_004cd02e
// 地址：0x4cd02e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_004cd02e(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
            undefined4 *param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;

  if (param_5 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_renegotiate.c:163"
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
  }
  else {
    iVar4 = s2n_recv(param_1,param_2,param_3,param_5);
    if (-1 < iVar4) {
      *param_4 = iVar4;
      *param_5 = 4;
      puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar1 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_renegotiate.c:170"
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
      *puVar1 = 0xc000003;
      s2n_calculate_stacktrace();
    }
  }
  return 0xffffffff;
}
