// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：FUN_00476236
// 地址：0x476236
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00476236(int *param_1)

{
  bool bVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 unaff_r4;
  undefined4 local_4c;
  int local_48 [3];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  int local_18;
  int local_14;

  if (param_1 == (int *)0x0) {
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar3 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_certificate.c:353"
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
    unaff_r4 = 0xffffffff;
  }
  else if (*param_1 == 0) {
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar3 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_certificate.c:354"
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
    unaff_r4 = 0xffffffff;
  }
  else if (*(int *)(*param_1 + 4) == 0) {
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar3 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_certificate.c:355"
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
    unaff_r4 = 0xffffffff;
  }
  else if (param_1[1] == 0) {
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar3 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_certificate.c:356"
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
    unaff_r4 = 0xffffffff;
  }
  else {
    local_18 = *(int *)(*param_1 + 4);
    local_1c = 0;
    uVar7 = FUN_0047a1b4(local_18 + 0x40,&local_1c);
    cVar2 = FUN_004fbab4(uVar7);
    if (cVar2 == '\x01') {
      uVar7 = FUN_0047a408(local_1c,local_18 + 0x2c);
      cVar2 = FUN_004fbab4(uVar7);
      if (cVar2 == '\x01') {
        local_48[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_48[1] = 0;
        local_34 = 0;
        local_2c = 0;
        local_24 = 0;
        local_48[0] = -1;
        uStack_30 = local_48[2];
        uStack_28 = local_48[2];
        uStack_20 = local_48[2];
        uVar7 = FUN_0047bb7e(local_1c,local_48 + 1,local_48);
        cVar2 = FUN_004fbab4(uVar7);
        if (cVar2 == '\x01') {
          if (local_48[0] == -1) {
            puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar3 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_certificate.c:368"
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
            *puVar3 = 0x14000030;
            s2n_calculate_stacktrace();
            unaff_r4 = 0xffffffff;
          }
          else {
            iVar6 = FUN_00474bb8(local_18,local_48[0]);
            if (iVar6 < 0) {
              unaff_r4 = 0xffffffff;
            }
            else {
              iVar6 = FUN_0047adf8(param_1[1]);
              if ((iVar6 == 0) && (iVar6 = FUN_0047b5bc(local_48 + 1,param_1[1]), iVar6 < 0)) {
                unaff_r4 = 0xffffffff;
              }
              else {
                iVar6 = FUN_004761fa(param_1,local_1c);
                if (iVar6 < 0) {
                  unaff_r4 = 0xffffffff;
                }
                else {
                  local_14 = *(int *)(local_18 + 0x50);
                  do {
                    if (local_14 == 0) {
                      unaff_r4 = 0;
                      break;
                    }
                    local_4c = 0;
                    uVar7 = FUN_0047a1b4(local_14 + 0x40,&local_4c);
                    cVar2 = FUN_004fbab4(uVar7);
                    if (cVar2 == '\x01') {
                      uVar7 = FUN_0047a408(local_4c,local_14 + 0x2c);
                      cVar2 = FUN_004fbab4(uVar7);
                      if (cVar2 == '\x01') {
                        local_14 = *(int *)(local_14 + 0x50);
                        bVar1 = true;
                      }
                      else {
                        unaff_r4 = 0xffffffff;
                        bVar1 = false;
                      }
                    }
                    else {
                      unaff_r4 = 0xffffffff;
                      bVar1 = false;
                    }
                    FUN_00474b90(&local_4c);
                  } while (bVar1);
                }
              }
            }
          }
        }
        else {
          unaff_r4 = 0xffffffff;
        }
        FUN_0047b740(local_48 + 1);
      }
      else {
        unaff_r4 = 0xffffffff;
      }
    }
    else {
      unaff_r4 = 0xffffffff;
    }
    FUN_00474b90(&local_1c);
  }
  return unaff_r4;
}
