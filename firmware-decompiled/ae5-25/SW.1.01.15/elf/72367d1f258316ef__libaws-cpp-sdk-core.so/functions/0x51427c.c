// 功能：HKDF 密钥派生：执行 TLS 1.3 HKDF-Expand-Label 带标签密钥扩展；先检查 param_4、param_5、param_6 是否为空；主要调用 FUN_004f3c00、FUN_00481d3c、FUN_00484d10、FUN_00484bca；返回计算结果或状态码。
// 名称：FUN_0051427c
// 地址：0x51427c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0051427c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            int param_6)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_244;
  int iStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  int local_234;
  int iStack_230;
  undefined4 local_22c;
  int iStack_228;
  undefined4 local_224;
  int iStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined1 auStack_214 [520];

  if (param_4 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_hkdf.c:251"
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
  else if (param_5 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_hkdf.c:252"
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
  else if (param_6 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_hkdf.c:253"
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
    iStack_220 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_21c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_218 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_224 = 0;
    iStack_240 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_23c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_238 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_244 = 0;
    local_234 = 0;
    local_22c = 0;
    iStack_230 = iStack_240;
    iStack_228 = iStack_240;
    if (*(uint *)(param_4 + 4) < 0xfa) {
      iVar4 = FUN_004f3c00(&local_224,auStack_214,0x202);
      if (iVar4 < 0) {
        uVar5 = 0xffffffff;
      }
      else {
        iVar4 = FUN_00481d3c(&local_244,&local_224);
        if (iVar4 < 0) {
          uVar5 = 0xffffffff;
        }
        else {
          iVar4 = FUN_00484d10(&local_244,*(uint *)(param_6 + 4) & 0xffff);
          if (iVar4 < 0) {
            uVar5 = 0xffffffff;
          }
          else {
            iVar4 = FUN_00484bca(&local_244,(*(uint *)(param_4 + 4) & 0xff) + 6 & 0xff);
            if (iVar4 < 0) {
              uVar5 = 0xffffffff;
            }
            else {
              iVar4 = FUN_00483862(&local_244,"tls13 ",6);
              if (iVar4 < 0) {
                uVar5 = 0xffffffff;
              }
              else {
                iVar4 = FUN_004837d6(&local_244,param_4);
                if (iVar4 < 0) {
                  uVar5 = 0xffffffff;
                }
                else {
                  iVar4 = FUN_00484bca(&local_244,*(uint *)(param_5 + 4) & 0xff);
                  if (iVar4 < 0) {
                    uVar5 = 0xffffffff;
                  }
                  else {
                    iVar4 = FUN_004837d6(&local_244,param_5);
                    if (iVar4 < 0) {
                      uVar5 = 0xffffffff;
                    }
                    else {
                      iStack_220 = iStack_230 - local_234;
                      iVar4 = FUN_00513ed8(param_1,param_2,param_3,&local_224,param_6);
                      if (iVar4 < 0) {
                        uVar5 = 0xffffffff;
                      }
                      else {
                        uVar5 = 0;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar1 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_hkdf.c:260"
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
  }
  return uVar5;
}
