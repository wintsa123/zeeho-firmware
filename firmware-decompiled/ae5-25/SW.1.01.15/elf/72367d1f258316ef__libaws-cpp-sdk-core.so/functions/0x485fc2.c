// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：FUN_00485fc2
// 地址：0x485fc2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00485fc2(int *param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *pcVar6;
  size_t __n;

  uVar2 = FUN_00481620(param_1);
  iVar3 = FUN_004fbab4(uVar2);
  if (iVar3 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    if (param_2 == (char *)0x0) {
      puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar4 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/stuffer/s2n_stuffer_text.c:67"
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
      iVar3 = __tls_get_addr(&PTR_006714f0);
      *(char **)(iVar3 + 4) = pcVar6;
      puVar4 = (undefined4 *)__tls_get_addr(&PTR_00671040);
      *puVar4 = 0x18000009;
      s2n_calculate_stacktrace();
      uVar2 = 0xffffffff;
    }
    else {
      __n = strlen(param_2);
      if (__n == 0) {
        uVar2 = 0;
      }
      else if ((uint)(param_1[5] - param_1[4]) < __n) {
        puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar4 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/stuffer/s2n_stuffer_text.c:72"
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
        iVar3 = __tls_get_addr(&PTR_006714f0);
        *(char **)(iVar3 + 4) = pcVar6;
        puVar4 = (undefined4 *)__tls_get_addr(&PTR_00671040);
        *puVar4 = 0x18000011;
        s2n_calculate_stacktrace();
        uVar2 = 0xffffffff;
      }
      else if ((void *)(param_1[4] + *param_1) == (void *)0x0) {
        puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar4 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/stuffer/s2n_stuffer_text.c:74"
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
        iVar3 = __tls_get_addr(&PTR_006714f0);
        *(char **)(iVar3 + 4) = pcVar6;
        puVar4 = (undefined4 *)__tls_get_addr(&PTR_00671040);
        *puVar4 = 0x18000009;
        s2n_calculate_stacktrace();
        uVar2 = 0xffffffff;
      }
      else {
        iVar3 = memcmp((void *)(param_1[4] + *param_1),param_2,__n);
        if (iVar3 == 0) {
          param_1[4] = param_1[4] + __n;
          uVar2 = FUN_00481620(param_1);
          iVar3 = FUN_004fbab4(uVar2);
          if (iVar3 == 0) {
            uVar2 = 0xffffffff;
          }
          else {
            uVar2 = 0;
          }
          cVar1 = FUN_004fbab4(uVar2);
          if (cVar1 == '\x01') {
            uVar2 = 0;
          }
          else {
            uVar2 = 0xffffffff;
          }
        }
        else {
          puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar4 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/stuffer/s2n_stuffer_text.c:75"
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
          iVar3 = __tls_get_addr(&PTR_006714f0);
          *(char **)(iVar3 + 4) = pcVar6;
          puVar4 = (undefined4 *)__tls_get_addr(&PTR_00671040);
          *puVar4 = 0x18000013;
          s2n_calculate_stacktrace();
          uVar2 = 0xffffffff;
        }
      }
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
