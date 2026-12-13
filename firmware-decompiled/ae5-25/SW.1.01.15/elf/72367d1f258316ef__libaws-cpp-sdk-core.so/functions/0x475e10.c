// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：FUN_00475e10
// 地址：0x475e10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00475e10(int param_1,X509 *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 unaff_r4;
  undefined4 *local_34;
  uchar *local_30;
  int local_2c;
  int local_28;
  int local_24;
  ASN1_STRING *local_20;
  X509_NAME_ENTRY *local_1c;
  X509_NAME *local_18;
  int local_14;

  if (*(int *)(param_1 + 0x2c) == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_certificate.c:280"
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
    unaff_r4 = 0xffffffff;
  }
  else if (param_2 == (X509 *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_certificate.c:281"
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
    unaff_r4 = 0xffffffff;
  }
  else {
    local_18 = X509_get_subject_name(param_2);
    if (local_18 == (X509_NAME *)0x0) {
      unaff_r4 = 0;
    }
    else {
      local_14 = -1;
      do {
        do {
          local_14 = X509_NAME_get_index_by_NID(local_18,0xd,local_14);
          if (local_14 < 0) {
            return 0;
          }
          local_1c = X509_NAME_get_entry(local_18,local_14);
        } while ((local_1c == (X509_NAME_ENTRY *)0x0) ||
                (local_20 = X509_NAME_ENTRY_get_data(local_1c), local_20 == (ASN1_STRING *)0x0));
        local_24 = ASN1_STRING_to_UTF8(&local_30,local_20);
        if (local_24 < 0) {
          local_30 = (uchar *)0x0;
          iVar5 = 0;
        }
        else if (local_24 == 0) {
LAB_004761bc:
          iVar5 = 2;
        }
        else {
          local_34 = (undefined4 *)0x0;
          uVar6 = FUN_004f28f0(*(undefined4 *)(param_1 + 0x2c),&local_34);
          cVar1 = FUN_004fbab4(uVar6);
          if (cVar1 == '\x01') {
            if (local_34 == (undefined4 *)0x0) {
              puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar2 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_certificate.c:324"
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
              *puVar2 = 0x18000038;
              s2n_calculate_stacktrace();
            }
            else {
              iVar5 = FUN_004f789c(local_34,local_24);
              if (-1 < iVar5) {
                local_28 = local_24;
                if ((local_24 == 0) ||
                   (local_2c = FUN_004f4544(*local_34,local_30,local_24), local_2c != 0)) {
                  local_34[1] = local_24;
                  iVar5 = FUN_004f40d4(local_34);
                  if (-1 < iVar5) goto LAB_004761bc;
                }
                else {
                  puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                  *puVar2 =
                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_certificate.c:330"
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
                }
              }
            }
          }
          unaff_r4 = 0xffffffff;
          iVar5 = 1;
        }
        FUN_00475dda(&local_30);
      } while ((iVar5 == 0) || (iVar5 == 2));
    }
  }
  return unaff_r4;
}
