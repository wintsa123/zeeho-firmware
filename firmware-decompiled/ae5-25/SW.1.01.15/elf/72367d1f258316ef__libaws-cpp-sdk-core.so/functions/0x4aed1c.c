// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：FUN_004aed1c
// 地址：0x4aed1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004aed1c(int param_1)

{
  bool bVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined *puVar7;
  int iVar8;
  undefined4 unaff_r4;
  int local_28;
  undefined4 local_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int local_14;

  if (*(int *)(param_1 + 0x6b4) == 2) {
    iVar8 = 0x67cf8c;
  }
  else {
    iVar8 = 0x674f8c;
  }
  if (*(int *)(*(int *)(param_1 + 0x69c) * 0x80 + iVar8 + *(int *)(param_1 + 0x6a0) * 4) == 0) {
    iStack_20 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_24 = 0;
    iVar8 = FUN_004f3c00(&local_24,*(int *)(param_1 + 0x574) + 2,3);
    if (iVar8 < 0) {
      unaff_r4 = 0xffffffff;
    }
    else {
      iVar8 = FUN_004b11f8(param_1,&local_24);
      if (iVar8 < 0) {
        unaff_r4 = 0xffffffff;
      }
      else {
        local_24 = *(undefined4 *)(param_1 + 0x594);
        iStack_20 = *(int *)(param_1 + 0x5a8) - *(int *)(param_1 + 0x5a4);
        iVar8 = FUN_004b11f8(param_1,&local_24);
        if (iVar8 < 0) {
          unaff_r4 = 0xffffffff;
        }
        else {
          iVar8 = FUN_004842d4(param_1 + 0x594,param_1 + 0x60c,
                               *(int *)(param_1 + 0x5a8) - *(int *)(param_1 + 0x5a4));
          if (iVar8 < 0) {
            unaff_r4 = 0xffffffff;
          }
          else {
            *(undefined1 *)(param_1 + 0xa9) = 0x14;
            if (*(int *)(param_1 + 0x6b4) == 2) {
              puVar7 = &DAT_00685088;
            }
            else {
              puVar7 = (undefined *)0x684f8c;
            }
            if (*(int *)(param_1 + 0x6b4) == 2) {
              iVar8 = 0x67cf8c;
            }
            else {
              iVar8 = 0x674f8c;
            }
            local_14 = (**(code **)(puVar7 + *(int *)(param_1 + 0x68) * 4 +
                                             *(int *)(*(int *)(param_1 + 0x69c) * 0x80 + iVar8 +
                                                     *(int *)(param_1 + 0x6a0) * 4) * 0xc + 4))
                                 (param_1);
            iVar8 = FUN_00482b7a(param_1 + 0x60c);
            if (iVar8 < 0) {
              unaff_r4 = 0xffffffff;
            }
            else {
              uVar6 = FUN_004c6cac(param_1);
              cVar2 = FUN_004fbab4(uVar6);
              if (cVar2 == '\x01') {
                local_28 = param_1;
                if (local_14 < 0) {
                  unaff_r4 = 0xffffffff;
                  bVar1 = false;
                }
                else {
                  if (param_1 != 0) {
                    local_28 = 0;
                  }
                  bVar1 = true;
                }
                FUN_004a3964(&local_28);
                if (bVar1) {
                  iVar8 = FUN_004acfc8(param_1);
                  if (iVar8 < 0) {
                    unaff_r4 = 0xffffffff;
                  }
                  else {
                    unaff_r4 = 0;
                  }
                }
              }
              else {
                unaff_r4 = 0xffffffff;
              }
            }
          }
        }
      }
    }
  }
  else {
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar3 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_handshake_io.c:1316"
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
    iVar8 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar8 + 4) = pcVar5;
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar3 = 0x14000002;
    s2n_calculate_stacktrace();
    unaff_r4 = 0xffffffff;
  }
  return unaff_r4;
}
