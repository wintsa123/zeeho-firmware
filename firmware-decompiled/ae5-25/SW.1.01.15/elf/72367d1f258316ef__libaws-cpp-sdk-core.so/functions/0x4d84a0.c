// 功能：TLS 发送主流程：检查连接状态并刷新待发数据，QUIC 连接跳过刷新；计算 iovec 总长度，按记录大小拆分并写入连接记录层，处理写缓冲满和重试，返回状态或 -1。
// 名称：FUN_004d84a0
// 地址：0x4d84a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_004d84a0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 *param_5)

{
  longlong lVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  ushort local_3a;
  undefined8 local_38;
  ushort local_2a;
  int local_28;
  uint local_24;
  uint local_20;
  int *local_1c;
  int local_18;
  int local_14;

  local_14 = 0;
  local_28 = 0;
  cVar2 = FUN_004a630c(param_1,0);
  if (cVar2 == '\x01') {
    iVar6 = s2n_connection_is_quic_enabled(param_1);
    if (iVar6 == 0) {
      iVar6 = FUN_004d7fc6(param_1,param_5);
      if (iVar6 < 0) {
        local_28 = -1;
      }
      else if ((*(byte *)(param_1 + 2) & 4) == 0) {
        local_14 = *(int *)(param_1 + 0x5d8);
        *param_5 = 2;
        local_2a = 0;
        uVar7 = FUN_004c9144(param_1,&local_2a);
        cVar2 = FUN_004fbab4(uVar7);
        if (cVar2 == '\x01') {
          local_18 = 0;
          local_1c = *(int **)(param_1 + 0x244);
          if (*(int *)(param_1 + 0x68) == 1) {
            local_1c = *(int **)(param_1 + 0x240);
          }
          uVar7 = FUN_004d80c0(param_2,param_3,param_4,&local_28);
          cVar2 = FUN_004fbab4(uVar7);
          if (cVar2 == '\x01') {
            if (local_28 < *(int *)(param_1 + 0x5d8)) {
              puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar3 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_send.c:174"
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
              *puVar3 = 0x1c000015;
              s2n_calculate_stacktrace();
              local_28 = -1;
            }
            else {
              uVar7 = FUN_00537198(param_1,local_28);
              cVar2 = FUN_004fbab4(uVar7);
              if (cVar2 == '\x01') {
                if (*(short *)(param_1 + 0x6c0) != 0) {
                  local_38 = 0;
                  uVar7 = FUN_004fecb4(*(undefined4 *)(param_1 + 4),param_1 + 0x70,&local_38);
                  cVar2 = FUN_004fbab4(uVar7);
                  if (cVar2 != '\x01') {
                    return -1;
                  }
                  uVar8 = (local_38._4_4_ - *(int *)(param_1 + 0x7c)) -
                          (uint)((uint)local_38 < *(uint *)(param_1 + 0x78));
                  lVar1 = (ulonglong)*(ushort *)(param_1 + 0x6c0) * 1000000000;
                  uVar9 = (uint)((ulonglong)lVar1 >> 0x20);
                  bVar10 = uVar8 <= uVar9;
                  if (uVar9 == uVar8) {
                    bVar10 = (uint)local_38 - *(uint *)(param_1 + 0x78) <= (uint)lVar1;
                  }
                  if (!bVar10) {
                    *(undefined8 *)(param_1 + 0x6c8) = 0;
                  }
                  *(uint *)(param_1 + 0x78) = (uint)local_38;
                  *(int *)(param_1 + 0x7c) = local_38._4_4_;
                }
                while (*(int *)(param_1 + 0x5d8) != local_28) {
                  local_20 = local_28 - *(int *)(param_1 + 0x5d8);
                  if ((int)(uint)local_2a <= (int)local_20) {
                    local_20 = (uint)local_2a;
                  }
                  if (*(int *)(param_1 + 0x6cc) == 0 &&
                      *(uint *)(param_1 + 0x6c8) < *(uint *)(param_1 + 0x6bc)) {
                    local_3a = 0;
                    uVar7 = FUN_004c9704(param_1,&local_3a);
                    cVar2 = FUN_004fbab4(uVar7);
                    if (cVar2 != '\x01') {
                      return -1;
                    }
                    if ((int)(uint)local_3a <= (int)local_20) {
                      local_20 = (uint)local_3a;
                    }
                  }
                  if ((((*(byte *)(param_1 + 0xac) < 0x20) &&
                       (*(int *)**(undefined4 **)(*local_1c + 0x14) == 1)) &&
                      (*(int *)(param_1 + 0x68) != 0)) && ((1 < (int)local_20 && (local_18 == 0))))
                  {
                    local_20 = 1;
                    local_18 = 1;
                  }
                  iVar6 = FUN_004b9252(param_1,param_5);
                  if (iVar6 < 0) {
                    return -1;
                  }
                  local_24 = FUN_004ca2dc(param_1,0x17,param_2,param_3,
                                          param_4 + *(int *)(param_1 + 0x5d8),local_20);
                  if ((int)local_24 < 0) {
                    return -1;
                  }
                  *(uint *)(param_1 + 0x5d8) = *(int *)(param_1 + 0x5d8) + local_24;
                  uVar8 = *(uint *)(param_1 + 0x6c8);
                  *(uint *)(param_1 + 0x6c8) = local_24 + uVar8;
                  *(uint *)(param_1 + 0x6cc) =
                       ((int)local_24 >> 0x1f) +
                       *(int *)(param_1 + 0x6cc) + (uint)CARRY4(local_24,uVar8);
                  iVar6 = FUN_004d7f00(param_1,local_28);
                  if (iVar6 != 0) {
                    iVar6 = FUN_004d7fc6(param_1,param_5);
                    if (iVar6 < 0) {
                      piVar4 = (int *)__tls_get_addr(&PTR_00671040);
                      if ((*piVar4 == 0xc000000) && (0 < local_14)) {
                        *(int *)(param_1 + 0x5d8) = *(int *)(param_1 + 0x5d8) - local_14;
                        return local_14;
                      }
                      return -1;
                    }
                    local_14 = *(int *)(param_1 + 0x5d8);
                  }
                }
                *(undefined4 *)(param_1 + 0x5d8) = 0;
                *param_5 = 0;
              }
              else {
                local_28 = -1;
              }
            }
          }
          else {
            local_28 = -1;
          }
        }
        else {
          local_28 = -1;
        }
      }
      else {
        local_28 = FUN_0053c918(param_1,param_2,param_3,param_4,param_5);
      }
    }
    else {
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar3 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_send.c:144"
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
      *puVar3 = 0x1c00003a;
      s2n_calculate_stacktrace();
      local_28 = -1;
    }
  }
  else {
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar3 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_send.c:143"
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
    *puVar3 = 0x8000000;
    s2n_calculate_stacktrace();
    local_28 = -1;
  }
  return local_28;
}
