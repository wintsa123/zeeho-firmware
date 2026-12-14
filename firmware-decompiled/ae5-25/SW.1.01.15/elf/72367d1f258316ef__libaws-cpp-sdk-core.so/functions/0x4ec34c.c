// 功能：X.509 证书验证器：初始化 X.509 验证器及 OpenSSL 存储；先检查 param_2 是否为空；把结果写入输出参数 *param_1；主要调用 X509_STORE_CTX_new；失败返回 -1。
// 名称：FUN_004ec34c
// 地址：0x4ec34c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004ec34c(int *param_1,int param_2,undefined1 param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  X509_STORE_CTX *pXVar5;
  undefined4 uVar6;

  if (param_2 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:159"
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
    uVar6 = 0xffffffff;
  }
  else {
    *param_1 = param_2;
    *(undefined1 *)(param_1 + 2) = 0;
    *(undefined1 *)((int)param_1 + 9) = param_3;
    *(undefined2 *)((int)param_1 + 10) = 7;
    param_1[1] = 0;
    if (*(int *)*param_1 != 0) {
      pXVar5 = X509_STORE_CTX_new();
      param_1[1] = (int)pXVar5;
      if (param_1[1] == 0) {
        puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar1 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:167"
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
        return 0xffffffff;
      }
    }
    iVar4 = FUN_004ebaac();
    param_1[3] = iVar4;
    param_1[4] = 1;
    param_1[5] = 0;
    uVar6 = 0;
  }
  return uVar6;
}
