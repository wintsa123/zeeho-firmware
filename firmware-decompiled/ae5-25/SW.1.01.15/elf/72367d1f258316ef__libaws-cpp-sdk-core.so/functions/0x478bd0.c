// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：FUN_00478bd0
// 地址：0x478bd0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00478bd0(int param_1,char *param_2,int param_3,uint *param_4,int param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  ASN1_OBJECT *local_48;
  X509 *local_44;
  uchar *local_40;
  int local_3c;
  uint local_38;
  uchar *local_34;
  uint local_30;
  ASN1_OBJECT *local_2c;
  X509_EXTENSION *local_28;
  undefined1 local_21;
  ASN1_STRING *local_20;
  uint local_1c;
  uint local_18;
  uint local_14;

  if (*(int *)(param_1 + 0x40) == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_certificate.c:773"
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
    uVar5 = 0xffffffff;
  }
  else {
    local_40 = *(uchar **)(param_1 + 0x40);
    local_44 = d2i_X509((X509 **)0x0,&local_40,*(long *)(param_1 + 0x44));
    if (local_44 == (X509 *)0x0) {
      puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar1 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_certificate.c:783"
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
      uVar5 = 0xffffffff;
    }
    else {
      local_18 = X509_get_ext_count(local_44);
      if ((int)local_18 < 1) {
        puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar1 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_certificate.c:790"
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
        *puVar1 = 0x1800000a;
        s2n_calculate_stacktrace();
        uVar5 = 0xffffffff;
      }
      else {
        local_1c = local_18;
        local_48 = OBJ_txt2obj(param_2,0);
        if (local_48 == (ASN1_OBJECT *)0x0) {
          puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar1 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_certificate.c:799"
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
          uVar5 = 0xffffffff;
        }
        else {
          for (local_14 = 0; local_14 < local_1c; local_14 = local_14 + 1) {
            local_20 = (ASN1_STRING *)0x0;
            local_21 = 0;
            local_28 = X509_get_ext(local_44,local_14);
            if (local_28 == (X509_EXTENSION *)0x0) {
              puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar1 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_certificate.c:812"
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
              uVar5 = 0xffffffff;
              goto LAB_0047941c;
            }
            local_2c = X509_EXTENSION_get_object(local_28);
            if (local_2c == (ASN1_OBJECT *)0x0) {
              puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar1 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_certificate.c:820"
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
              uVar5 = 0xffffffff;
              goto LAB_0047941c;
            }
            iVar4 = OBJ_cmp(local_48,local_2c);
            local_21 = iVar4 == 0;
            if ((bool)local_21) {
              local_20 = X509_EXTENSION_get_data(local_28);
              local_30 = ASN1_STRING_length(local_20);
              if (param_3 != 0) {
                if ((int)local_30 < 0) {
                  puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                  *puVar1 =
                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_certificate.c:839"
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
                  *puVar1 = 0x1800000a;
                  s2n_calculate_stacktrace();
                  uVar5 = 0xffffffff;
                  goto LAB_0047941c;
                }
                if (*param_4 < local_30) {
                  puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                  *puVar1 =
                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_certificate.c:840"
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
                  *puVar1 = 0x1c000047;
                  s2n_calculate_stacktrace();
                  uVar5 = 0xffffffff;
                  goto LAB_0047941c;
                }
                local_34 = ASN1_STRING_data(local_20);
                if (local_34 == (uchar *)0x0) {
                  puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                  *puVar1 =
                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_certificate.c:846"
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
                  uVar5 = 0xffffffff;
                  goto LAB_0047941c;
                }
                local_38 = local_30;
                if ((local_30 != 0) &&
                   (local_3c = FUN_004f4544(param_3,local_34,local_30), local_3c == 0)) {
                  puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                  *puVar1 =
                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_certificate.c:847"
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
                  uVar5 = 0xffffffff;
                  goto LAB_0047941c;
                }
              }
              if (param_5 != 0) {
                iVar4 = X509_EXTENSION_get_critical(local_28);
                *(bool *)param_5 = iVar4 != 0;
              }
              *param_4 = local_30;
              uVar5 = 0;
              goto LAB_0047941c;
            }
          }
          puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar1 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_certificate.c:862"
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
          *puVar1 = 0x1c000045;
          s2n_calculate_stacktrace();
          uVar5 = 0xffffffff;
        }
LAB_0047941c:
        FUN_0047825c(&local_48);
      }
    }
    FUN_00474b90(&local_44);
  }
  return uVar5;
}
