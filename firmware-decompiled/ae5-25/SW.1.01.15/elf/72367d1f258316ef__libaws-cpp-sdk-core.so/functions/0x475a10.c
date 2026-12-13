// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：FUN_00475a10
// 地址：0x475a10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00475a10(int param_1,X509 *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *local_34;
  void *local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  int *local_1c;
  int local_18;
  int local_14;

  if (*(int *)(param_1 + 0x28) == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_certificate.c:227"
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
  else if (param_2 == (X509 *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_certificate.c:228"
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
    local_30 = X509_get_ext_d2i(param_2,0x55,(int *)0x0,(int *)0x0);
    if (local_30 == (void *)0x0) {
      uVar6 = 0;
    }
    else {
      local_18 = FUN_00474b5c(local_30);
      for (local_14 = 0; local_14 < local_18; local_14 = local_14 + 1) {
        local_1c = (int *)FUN_00474b74(local_30,local_14);
        if ((local_1c != (int *)0x0) && (*local_1c == 2)) {
          local_20 = *(undefined4 *)(local_1c[1] + 8);
          local_24 = *(int *)local_1c[1];
          local_34 = (undefined4 *)0x0;
          uVar6 = FUN_004f28f0(*(undefined4 *)(param_1 + 0x28),&local_34);
          cVar1 = FUN_004fbab4(uVar6);
          if (cVar1 != '\x01') {
            uVar6 = 0xffffffff;
            goto LAB_00475dc6;
          }
          if (local_34 == (undefined4 *)0x0) {
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar2 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_certificate.c:250"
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
            *puVar2 = 0x18000039;
            s2n_calculate_stacktrace();
            uVar6 = 0xffffffff;
            goto LAB_00475dc6;
          }
          iVar5 = FUN_004f789c(local_34,local_24);
          if (iVar5 != 0) {
            uVar6 = 0xffffffff;
            goto LAB_00475dc6;
          }
          local_28 = local_24;
          if ((local_24 != 0) &&
             (local_2c = FUN_004f4544(*local_34,local_20,local_24), local_2c == 0)) {
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar2 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_certificate.c:257"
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
            goto LAB_00475dc6;
          }
          local_34[1] = local_24;
          iVar5 = FUN_004f40d4(local_34);
          if (iVar5 < 0) {
            uVar6 = 0xffffffff;
            goto LAB_00475dc6;
          }
        }
      }
      uVar6 = 0;
    }
LAB_00475dc6:
    FUN_004759e8(&local_30);
  }
  return uVar6;
}
