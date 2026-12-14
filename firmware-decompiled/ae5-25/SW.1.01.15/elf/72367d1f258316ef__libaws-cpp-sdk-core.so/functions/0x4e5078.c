// 功能：TLS 1.3 握手密钥计算：更新 TLS 1.3 应用流量密钥并派生下一组密钥；先检查 param_1 是否为空；主要调用 FUN_004e3f94、FUN_004f3c00、FUN_00518004、FUN_00517b28；失败返回 -1。
// 名称：FUN_004e5078
// 地址：0x4e5078
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004e5078(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  undefined4 local_600;
  undefined4 uStack_5fc;
  undefined4 uStack_5f8;
  undefined4 uStack_5f4;
  undefined4 local_5f0;
  undefined4 uStack_5ec;
  undefined4 local_5e8;
  undefined4 uStack_5e4;
  undefined4 local_5e0;
  undefined4 uStack_5dc;
  undefined4 uStack_5d8;
  undefined4 uStack_5d4;
  undefined4 local_5d0;
  undefined4 local_5cc;
  undefined4 uStack_5c8;
  undefined4 uStack_5c4;
  undefined4 uStack_5c0;
  undefined4 local_5bc;
  undefined4 uStack_5b8;
  undefined4 local_5b4;
  undefined4 uStack_5b0;
  undefined4 local_5ac;
  undefined4 uStack_5a8;
  undefined4 uStack_5a4;
  undefined4 local_5a0;
  undefined4 uStack_59c;
  undefined4 uStack_598;
  undefined4 uStack_594;
  undefined4 local_590;
  undefined4 local_58c;
  undefined4 uStack_588;
  undefined4 uStack_584;
  undefined4 uStack_580;
  undefined4 local_57c;
  undefined4 uStack_578;
  undefined4 local_574;
  undefined4 uStack_570;
  undefined4 local_56c;
  undefined4 uStack_568;
  undefined4 uStack_564;
  undefined4 local_560;
  undefined4 uStack_55c;
  undefined4 uStack_558;
  undefined4 uStack_554;
  undefined4 local_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  undefined4 uStack_544;
  undefined1 auStack_540 [8];
  byte local_538;
  uint local_20;
  uint local_1c;
  char *local_18;
  int local_14;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_tls13_handshake.c:155"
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
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0xb4) == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_tls13_handshake.c:156"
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
    return 0xffffffff;
  }
  if (*(byte *)(param_1 + 0xac) < 0x22) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_tls13_handshake.c:157"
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
    return 0xffffffff;
  }
  memset(auStack_540,0,0x520);
  iVar4 = FUN_004e3f94(auStack_540,param_1);
  if (iVar4 < 0) {
    uVar6 = 0xffffffff;
    goto LAB_004e570a;
  }
  uStack_54c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_548 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_544 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_550 = 0;
  uStack_55c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_558 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_554 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_560 = 0;
  if (param_2 == 1) {
    local_14 = *(int *)(param_1 + 0xb4) + 4;
    iVar4 = FUN_004f3c00(&local_550,param_1 + 0x178,local_538);
    if (iVar4 < 0) {
      uVar6 = 0xffffffff;
      goto LAB_004e570a;
    }
    iVar4 = FUN_004f3c00(&local_560,*(int *)(param_1 + 0xb4) + 0x930,0xc);
    if (iVar4 < 0) {
      uVar6 = 0xffffffff;
      goto LAB_004e570a;
    }
  }
  else {
    local_14 = *(int *)(param_1 + 0xb4) + 8;
    iVar4 = FUN_004f3c00(&local_550,param_1 + 0x1a8,local_538);
    if (iVar4 < 0) {
      uVar6 = 0xffffffff;
      goto LAB_004e570a;
    }
    iVar4 = FUN_004f3c00(&local_560,*(int *)(param_1 + 0xb4) + 0x940,0xc);
    if (iVar4 < 0) {
      uVar6 = 0xffffffff;
      goto LAB_004e570a;
    }
  }
  local_1c = (uint)local_538;
  local_590 = 0;
  uStack_588 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_584 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_580 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_58c = 0;
  local_57c = 0;
  local_574 = 0;
  local_56c = 0;
  uStack_568 = 0;
  uStack_578 = uStack_588;
  uStack_570 = uStack_588;
  uStack_564 = uStack_588;
  if (local_1c < 0x31) {
    uStack_59c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_598 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_594 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_5a0 = 0;
    iVar4 = FUN_004f3c00(&local_5a0,&local_590,local_1c);
    if (iVar4 < 0) {
      uVar6 = 0xffffffff;
    }
    else {
      iVar4 = FUN_00518004(auStack_540,&local_550,&local_5a0);
      if (iVar4 < 0) {
        uVar6 = 0xffffffff;
      }
      else {
        local_20 = (uint)*(byte *)(**(int **)(**(int **)(param_1 + 0xb4) + 0x14) + 0x18);
        local_5d0 = 0;
        uStack_5c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_5c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_5c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_5cc = 0;
        local_5bc = 0;
        local_5b4 = 0;
        local_5ac = 0;
        uStack_5a8 = 0;
        uStack_5b8 = uStack_5c8;
        uStack_5b0 = uStack_5c8;
        uStack_5a4 = uStack_5c8;
        if (local_20 < 0x31) {
          uStack_5dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_5d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_5d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_5e0 = 0;
          iVar4 = FUN_004f3c00(&local_5e0,&local_5d0,local_20);
          if (iVar4 < 0) {
            uVar6 = 0xffffffff;
          }
          else {
            local_18 = (char *)0x0;
            iVar4 = FUN_00517b28(auStack_540,&local_5a0,&local_5e0,&local_560);
            if (iVar4 < 0) {
              uVar6 = 0xffffffff;
            }
            else {
              if (param_3 == 1) {
                iVar4 = (**(code **)(**(int **)(**(int **)(param_1 + 0xb4) + 0x14) + 0x24))
                                  (local_14,&local_5e0);
                if (iVar4 < 0) {
                  uVar6 = 0xffffffff;
                  goto LAB_004e570a;
                }
                local_18 = (char *)(param_1 + 0xcc1);
              }
              else {
                iVar4 = (**(code **)(**(int **)(**(int **)(param_1 + 0xb4) + 0x14) + 0x28))
                                  (local_14,&local_5e0);
                if (iVar4 < 0) {
                  uVar6 = 0xffffffff;
                  goto LAB_004e570a;
                }
                local_18 = (char *)(param_1 + 0xcc0);
              }
              if (*local_18 == -1) {
                cVar5 = -1;
              }
              else {
                cVar5 = *local_18 + '\x01';
              }
              *local_18 = cVar5;
              iVar4 = FUN_004e3b94(param_1,param_2);
              if (iVar4 < 0) {
                uVar6 = 0xffffffff;
              }
              else {
                uStack_5fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                uStack_5f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                uStack_5f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                local_600 = 0;
                local_5f0 = 0;
                local_5e8 = 0;
                uStack_5ec = uStack_5fc;
                uStack_5e4 = uStack_5fc;
                iVar4 = FUN_00481d3c(&local_600,&local_550);
                if (iVar4 < 0) {
                  uVar6 = 0xffffffff;
                }
                else {
                  iVar4 = FUN_00483862(&local_600,local_5a0,local_538);
                  if (iVar4 < 0) {
                    uVar6 = 0xffffffff;
                  }
                  else {
                    uVar6 = 0;
                  }
                }
              }
            }
          }
        }
        else {
          puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar1 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_tls13_handshake.c:182"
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
          uVar6 = 0xffffffff;
        }
      }
    }
  }
  else {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_tls13_handshake.c:177"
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
    uVar6 = 0xffffffff;
  }
LAB_004e570a:
  FUN_00517a50(auStack_540);
  return uVar6;
}
