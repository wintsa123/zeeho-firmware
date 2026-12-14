// 功能：确定性随机位生成器（DRBG）：用块加密结果更新 DRBG 内部状态；先检查 param_1、param_2 是否为空；主要调用 EVP_CIPHER_CTX_key_length、EVP_EncryptInit_ex；通过循环遍历或分批处理数据；返回计算结果或状态码。
// 名称：FUN_005051f4
// 地址：0x5051f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x005056dc) */

undefined4 FUN_005051f4(int param_1,int *param_2)

{
  uchar *puVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uchar *local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int local_20;
  undefined4 local_1c;
  uint local_18;
  uint local_14;

  if (param_1 == 0) {
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar3 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_drbg.c:91"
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
    *puVar3 = 0x18000009;
    s2n_calculate_stacktrace();
    uVar7 = 0xffffffff;
  }
  else if (*(int *)(param_1 + 8) == 0) {
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar3 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_drbg.c:92"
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
    *puVar3 = 0x18000009;
    s2n_calculate_stacktrace();
    uVar7 = 0xffffffff;
  }
  else if (param_2 == (int *)0x0) {
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar3 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_drbg.c:93"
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
    *puVar3 = 0x18000009;
    s2n_calculate_stacktrace();
    uVar7 = 0xffffffff;
  }
  else {
    iVar6 = EVP_CIPHER_CTX_key_length(*(EVP_CIPHER_CTX **)(param_1 + 8));
    local_18 = iVar6 + 0x10;
    local_50 = 0;
    uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_4c = 0;
    local_3c = 0;
    local_34 = 0;
    local_2c = 0;
    uStack_28 = 0;
    uStack_38 = uStack_48;
    uStack_30 = uStack_48;
    uStack_24 = uStack_48;
    if (local_18 < 0x31) {
      uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_60 = (uchar *)0x0;
      iVar6 = FUN_004f3c00(&local_60,&local_50,local_18);
      if (iVar6 < 0) {
        uVar7 = 0xffffffff;
      }
      else {
        iVar8 = param_2[1];
        iVar6 = EVP_CIPHER_CTX_key_length(*(EVP_CIPHER_CTX **)(param_1 + 8));
        if (iVar8 == iVar6 + 0x10) {
          uVar7 = FUN_00504dd4(param_1,&local_60);
          cVar2 = FUN_004fbab4(uVar7);
          if (cVar2 == '\x01') {
            for (local_14 = 0; local_14 < (uint)param_2[1]; local_14 = local_14 + 1) {
              local_60[local_14] = *(byte *)(local_14 + *param_2) ^ local_60[local_14];
            }
            iVar6 = EVP_EncryptInit_ex(*(EVP_CIPHER_CTX **)(param_1 + 8),(EVP_CIPHER *)0x0,
                                       (ENGINE *)0x0,local_60,(uchar *)0x0);
            puVar1 = local_60;
            if (iVar6 == 1) {
              local_1c = 0x10;
              iVar6 = EVP_CIPHER_CTX_key_length(*(EVP_CIPHER_CTX **)(param_1 + 8));
              local_20 = FUN_004f4544(param_1 + 0xc,puVar1 + iVar6,local_1c);
              if (local_20 == 0) {
                puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                *puVar3 =
                "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_drbg.c:109"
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
                *puVar3 = 0x18000009;
                s2n_calculate_stacktrace();
                uVar7 = 0xffffffff;
              }
              else {
                uVar7 = 0;
              }
            }
            else {
              puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar3 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_drbg.c:107"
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
              *puVar3 = 0x18000025;
              s2n_calculate_stacktrace();
              uVar7 = 0xffffffff;
            }
          }
          else {
            uVar7 = 0xffffffff;
          }
        }
        else {
          puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar3 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_drbg.c:97"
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
          *puVar3 = 0x1800000a;
          s2n_calculate_stacktrace();
          uVar7 = 0xffffffff;
        }
      }
    }
    else {
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar3 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_drbg.c:95"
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
      *puVar3 = 0x1800000a;
      s2n_calculate_stacktrace();
      uVar7 = 0xffffffff;
    }
  }
  return uVar7;
}
