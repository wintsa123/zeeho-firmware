// 功能：X.509 证书验证器：向 X.509 信任存储加入 PEM 证书/CRL；先检查 param_1、param_2 是否为空；把结果写入输出参数 *param_1；主要调用 X509_STORE_new、X509_STORE_add_cert；通过循环遍历或分批处理数据；返回计算结果或状态码。
// 名称：FUN_004ebc5c
// 地址：0x4ebc5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004ebc5c(int *param_1,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  X509_STORE *pXVar6;
  undefined4 unaff_r4;
  X509 *local_6c;
  uchar *local_68;
  uchar *local_64;
  long lStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int local_44;
  int iStack_40;
  undefined4 local_3c;
  int iStack_38;
  undefined4 local_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int local_24;
  int iStack_20;
  undefined4 local_1c;
  int iStack_18;
  ulong local_14;

  if (param_1 == (int *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:84"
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
  else if (param_2 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:85"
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
    if (*param_1 == 0) {
      pXVar6 = X509_STORE_new();
      *param_1 = (int)pXVar6;
    }
    iStack_30 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_34 = 0;
    local_24 = 0;
    local_1c = 0;
    iStack_50 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_54 = 0;
    local_44 = 0;
    local_3c = 0;
    iStack_40 = iStack_50;
    iStack_38 = iStack_50;
    iStack_20 = iStack_30;
    iStack_18 = iStack_30;
    iVar5 = FUN_00486ae0(&local_34,param_2);
    if (iVar5 < 0) {
      unaff_r4 = 0xffffffff;
    }
    else {
      iVar5 = FUN_004820d8(&local_54,0x800);
      if (iVar5 < 0) {
        unaff_r4 = 0xffffffff;
      }
      else {
        do {
          lStack_60 = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_64 = (uchar *)0x0;
          iVar5 = FUN_00485d84(&local_34,&local_54);
          if (iVar5 < 0) {
            unaff_r4 = 0xffffffff;
            bVar1 = false;
          }
          else {
            iVar5 = FUN_004f789c(&local_64,iStack_40 - local_44);
            if (iVar5 < 0) {
              unaff_r4 = 0xffffffff;
              bVar1 = false;
            }
            else {
              iVar5 = FUN_00482e40(&local_54,&local_64);
              if (iVar5 < 0) {
                unaff_r4 = 0xffffffff;
                bVar1 = false;
              }
              else {
                local_68 = local_64;
                local_6c = d2i_X509((X509 **)0x0,&local_68,lStack_60);
                if (local_6c == (X509 *)0x0) {
                  puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                  *puVar2 =
                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:106"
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
                  *puVar2 = 0x14000016;
                  s2n_calculate_stacktrace();
                  unaff_r4 = 0xffffffff;
                  bVar1 = false;
                }
                else {
                  iVar5 = X509_STORE_add_cert((X509_STORE *)*param_1,local_6c);
                  if (iVar5 == 0) {
                    local_14 = ERR_get_error();
                    if ((local_14 & 0xfff) != 0x65) {
                      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                      *puVar2 =
                      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:110"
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
                      *puVar2 = 0x14000016;
                      s2n_calculate_stacktrace();
                      unaff_r4 = 0xffffffff;
                      bVar1 = false;
                      goto LAB_004ec02e;
                    }
                  }
                  bVar1 = true;
                }
LAB_004ec02e:
                FUN_004ebb14(&local_6c);
                if (bVar1) {
                  bVar1 = true;
                }
                else {
                  bVar1 = false;
                }
              }
            }
          }
          FUN_004f89f4(&local_64);
          if (!bVar1) goto LAB_004ec05c;
        } while (iStack_20 != local_24);
        unaff_r4 = 0;
      }
    }
LAB_004ec05c:
    FUN_0048213e(&local_54);
    FUN_0048213e(&local_34);
  }
  return unaff_r4;
}
