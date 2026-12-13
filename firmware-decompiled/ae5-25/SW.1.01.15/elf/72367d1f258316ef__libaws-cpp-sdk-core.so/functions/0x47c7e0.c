// 功能：功能未能确认；可见对 RSA_private_decrypt、__tls_get_addr 的调用。
// 名称：FUN_0047c7e0
// 地址：0x47c7e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0047c7e0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  RSA *rsa;
  uchar *from;
  uint local_101c;
  uchar auStack_1018 [4096];
  uint local_18;
  undefined4 local_14;

  local_101c = 0;
  uVar2 = FUN_0047c1c8(param_1,&local_101c);
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    if (local_101c < 0x1001) {
      if ((uint)param_3[1] < 0x1001) {
        uVar2 = FUN_004f9b04(param_3);
        cVar1 = FUN_004fbab4(uVar2);
        if (cVar1 == '\x01') {
          iVar6 = param_2[1];
          from = (uchar *)*param_2;
          local_14 = param_1;
          rsa = (RSA *)FUN_0047c030(param_1);
          local_18 = RSA_private_decrypt(iVar6,from,auStack_1018,rsa,3);
          if ((int)local_18 < 0 || local_18 != local_101c) {
            puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar3 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_rsa.c:145"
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
            FUN_004fc112(*param_3,auStack_1018,local_18,param_3[1]);
            uVar2 = 0;
          }
        }
        else {
          uVar2 = 0xffffffff;
        }
      }
      else {
        puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar3 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_rsa.c:136"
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
    }
    else {
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar3 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_rsa.c:135"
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
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
