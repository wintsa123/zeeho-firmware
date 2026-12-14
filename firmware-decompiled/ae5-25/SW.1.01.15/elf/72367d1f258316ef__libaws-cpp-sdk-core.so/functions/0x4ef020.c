// 功能：X.509 证书验证器：把证书链交给 OpenSSL 验证并处理主机名校验；主要调用 X509_STORE_CTX_init；失败返回 -1。
// 名称：FUN_004ef020
// 地址：0x4ef020
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004ef020(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  X509 *x509;
  undefined4 uVar6;

  if (param_1[4] == 1) {
    uVar6 = FUN_004eea54(param_1,param_2,param_3,param_4);
    cVar1 = FUN_004fbab4(uVar6);
    if (cVar1 == '\x01') {
      if (*(char *)(param_1 + 2) == '\0') {
        x509 = (X509 *)FUN_004eba90(param_1[3],0);
        if (x509 == (X509 *)0x0) {
          puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar2 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:560"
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
          if (*(int *)(param_2 + 0xb90) != 0) {
            uVar6 = FUN_004ede30(param_2,x509);
            cVar1 = FUN_004fbab4(uVar6);
            if (cVar1 != '\x01') {
              return 0xffffffff;
            }
          }
          iVar5 = X509_STORE_CTX_init((X509_STORE_CTX *)param_1[1],*(X509_STORE **)*param_1,x509,
                                      (stack_st_X509 *)param_1[3]);
          if (iVar5 == 1) {
            if (*(int *)(*(int *)(param_2 + 4) + 0x98) != 0) {
              uVar6 = FUN_005361a8(param_2,param_1);
              cVar1 = FUN_004fbab4(uVar6);
              if (cVar1 != '\x01') {
                return 0xffffffff;
              }
              uVar6 = FUN_00535f58(param_1);
              cVar1 = FUN_004fbab4(uVar6);
              if (cVar1 != '\x01') {
                return 0xffffffff;
              }
            }
            param_1[4] = 2;
            uVar6 = 0;
          }
          else {
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar2 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:566"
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
            *puVar2 = 0x1c00004b;
            s2n_calculate_stacktrace();
            uVar6 = 0xffffffff;
          }
        }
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
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:551"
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
    *puVar2 = 0x1800004e;
    s2n_calculate_stacktrace();
    uVar6 = 0xffffffff;
  }
  return uVar6;
}
