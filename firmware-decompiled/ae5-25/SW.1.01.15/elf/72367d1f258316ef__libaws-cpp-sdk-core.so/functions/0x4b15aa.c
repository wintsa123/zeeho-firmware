// 功能：HelloRetryRequest 后构造合成消息重建握手 transcript 哈希
// 名称：FUN_004b15aa
// 地址：0x4b15aa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004b15aa(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  undefined4 uStack_588;
  undefined4 local_584;
  undefined4 local_580;
  undefined4 uStack_57c;
  undefined4 uStack_578;
  undefined4 uStack_574;
  undefined4 local_570;
  undefined4 uStack_56c;
  undefined4 local_568;
  undefined4 uStack_564;
  undefined4 local_560;
  undefined4 uStack_55c;
  undefined4 local_558;
  undefined4 uStack_554;
  undefined4 local_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  undefined3 local_544;
  undefined1 uStack_541;
  undefined1 auStack_540 [4];
  undefined4 local_53c;
  undefined1 local_538;
  int local_1c;
  undefined1 local_15;
  int local_14;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_handshake_transcript.c:102"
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
    local_14 = *(int *)(param_1 + 0x62c);
    if (local_14 == 0) {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_handshake_transcript.c:104"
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
      memset(auStack_540,0,0x520);
      iVar5 = FUN_004e3f94(auStack_540,param_1);
      if (iVar5 < 0) {
        uVar6 = 0xffffffff;
      }
      else {
        local_15 = local_538;
        _local_544 = CONCAT13(local_538,0xfe);
        local_1c = local_14 + 0x6c0;
        local_584 = 0;
        uStack_57c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_578 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_574 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_580 = 0;
        local_570 = 0;
        local_568 = 0;
        local_560 = 0;
        local_558 = 0;
        local_550 = 0;
        uStack_54c = 0;
        uStack_56c = uStack_57c;
        uStack_564 = uStack_57c;
        uStack_55c = uStack_57c;
        uStack_554 = uStack_57c;
        uStack_548 = uStack_57c;
        uVar6 = FUN_004ab692(param_1,local_53c,local_1c);
        cVar1 = FUN_004fbab4(uVar6);
        if (cVar1 == '\x01') {
          iVar5 = FUN_00512938(local_1c,&local_584,local_15);
          if (iVar5 < 0) {
            uVar6 = 0xffffffff;
          }
          else {
            uVar6 = FUN_004ab64c(param_1,local_53c);
            cVar1 = FUN_004fbab4(uVar6);
            if (cVar1 == '\x01') {
              uStack_590 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_58c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              uStack_588 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              local_594 = 0;
              iVar5 = FUN_004f3c00(&local_594,&local_544,4);
              if (iVar5 < 0) {
                uVar6 = 0xffffffff;
              }
              else {
                iVar5 = FUN_004b11f8(param_1,&local_594);
                if (iVar5 < 0) {
                  uVar6 = 0xffffffff;
                }
                else {
                  iVar5 = FUN_004f3c00(&local_594,&local_584,local_15);
                  if (iVar5 < 0) {
                    uVar6 = 0xffffffff;
                  }
                  else {
                    iVar5 = FUN_004b11f8(param_1,&local_594);
                    if (iVar5 < 0) {
                      uVar6 = 0xffffffff;
                    }
                    else {
                      uVar6 = 0;
                    }
                  }
                }
              }
            }
            else {
              uVar6 = 0xffffffff;
            }
          }
        }
        else {
          uVar6 = 0xffffffff;
        }
      }
      FUN_00517a50(auStack_540);
    }
  }
  return uVar6;
}
