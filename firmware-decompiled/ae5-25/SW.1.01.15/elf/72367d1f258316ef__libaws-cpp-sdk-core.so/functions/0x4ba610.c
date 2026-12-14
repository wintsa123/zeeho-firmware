// 功能：TLS 伪随机函数与密钥派生：设置 P_hash 的密钥与 HMAC 算法；主要调用 EVP_PKEY_new_mac_key；返回计算结果或状态码。
// 名称：FUN_004ba610
// 地址：0x4ba610
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004ba610(int param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 uVar2;
  EVP_PKEY *pEVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;

  uVar2 = FUN_00516a84(param_2,param_1);
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    pEVar3 = EVP_PKEY_new_mac_key(0x357,(ENGINE *)0x0,(uchar *)*param_3,param_3[1]);
    *(EVP_PKEY **)(param_1 + 8) = pEVar3;
    if (*(int *)(param_1 + 8) == 0) {
      puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar4 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_prf.c:210"
      ;
      piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
      if (pcVar6 == (char *)0x0) {
        piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar6 = (char *)(*piVar5 + 0x15);
      }
      else {
        piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
        pcVar6 = pcVar6 + 1;
      }
      iVar7 = __tls_get_addr(&PTR_006714f0);
      *(char **)(iVar7 + 4) = pcVar6;
      puVar4 = (undefined4 *)__tls_get_addr(&PTR_00671040);
      *puVar4 = 0x18000009;
      s2n_calculate_stacktrace();
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = FUN_004ba30c(param_1);
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
