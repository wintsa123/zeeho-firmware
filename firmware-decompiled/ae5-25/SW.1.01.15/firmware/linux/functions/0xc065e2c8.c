// 功能：TCP 页发送（sendfile/splice）：加锁后按 MSG 标志处理、分配或填充 skb 页面片段、等待内存与连接建立，通过 tcp_push 或 tcp_push_one 发送。
// 名称：tcp_sendpage
// 地址：0xc065e2c8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint tcp_sendpage(int param_1,int param_2,int param_3,uint param_4,uint param_5)

{
  byte bVar1;
  bool bVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  code *pcVar10;
  int iVar11;
  uint uVar12;
  undefined4 uStack_44;
  uint uStack_30;
  undefined4 auStack_2c [2];

  uVar4 = *(uint *)(param_1 + 0xf8);
  if ((uVar4 & 1) == 0) {
LAB_c065e2fe:
    uVar4 = sock_no_sendpage(*(undefined4 *)(param_1 + 0x184),param_2,param_3,param_4,param_5);
    return uVar4;
  }
  if ((uVar4 & 8) == 0) {
    if (*(short *)(param_1 + 0x10) == 2) {
      uVar4 = uVar4 & 2;
    }
    else {
      if (*(short *)(param_1 + 0x10) != 10) goto LAB_c065e2fe;
      uVar4 = uVar4 & 0x10;
    }
    if (uVar4 == 0) goto LAB_c065e2fe;
  }
  lock_sock_nested(param_1,0);
  tcp_rate_check_app_limited(param_1);
  if ((int)(param_5 << 0x19) < 0) {
    auStack_2c[0] = 0;
  }
  else {
    auStack_2c[0] = *(undefined4 *)(param_1 + 0x150);
  }
  if (((-0x103 >> (uint)*(byte *)(param_1 + 0x12)) << 0x1f < 0) &&
     (((*(char *)(param_1 + 0x12) != '\x03' || (*(int *)(param_1 + 0x588) == 0)) &&
      (iVar9 = sk_stream_wait_connect(param_1,auStack_2c), iVar9 != 0)))) goto LAB_c065e566;
  if (*(int *)(param_1 + 0x50) << 0xe < 0) {
    disableIRQinterrupts();
    *(uint *)(*(int *)(param_1 + 0xb4) + 0xc) =
         *(uint *)(*(int *)(param_1 + 0xb4) + 0xc) & 0xfffffffe;
  }
  uStack_44 = tcp_send_mss(param_1,&uStack_30,param_5);
  if ((*(int *)(param_1 + 300) == 0) &&
     (uVar4 = *(byte *)(param_1 + 0x17e) & 2, (*(byte *)(param_1 + 0x17e) & 2) == 0)) {
    if (param_4 != 0) {
      iVar9 = *(int *)(param_1 + 0x194);
      iVar5 = param_1 + 0xd4;
LAB_c065e3ae:
      iVar11 = *(int *)(param_1 + 0xd8);
      if (iVar11 == iVar5) {
        iVar11 = 0;
      }
      if (iVar9 == 0) goto LAB_c065e59c;
      uVar7 = uStack_30 - *(int *)(iVar11 + 0x54);
      if ((int)uVar7 < 1) goto LAB_c065e59c;
      if ((int)((uint)*(byte *)(iVar11 + 0x27) << 0x1e) < 0) goto LAB_c065e59c;
LAB_c065e3d8:
      pbVar6 = *(byte **)(iVar11 + 0xa0);
      if (param_4 < uVar7) {
        uVar7 = param_4;
      }
      bVar1 = *pbVar6;
      uVar12 = (uint)bVar1;
      if (((uVar12 != 0) && (param_2 == *(int *)(pbVar6 + uVar12 * 8 + 0x20))) &&
         (uVar3 = *(ushort *)(pbVar6 + uVar12 * 8 + 0x26),
         (uint)*(ushort *)(pbVar6 + uVar12 * 8 + 0x24) + (uint)uVar3 == param_3)) {
        if ((*(int *)(*(int *)(param_1 + 0x20) + 0x5c) != 0) &&
           (*(int *)(param_1 + 0x98) < (int)uVar7)) {
          iVar9 = __sk_mem_schedule(param_1,uVar7,0);
          if (iVar9 == 0) goto LAB_c065e606;
          pbVar6 = *(byte **)(iVar11 + 0xa0);
          uVar3 = *(ushort *)(pbVar6 + uVar12 * 8 + 0x26);
        }
        *(ushort *)(pbVar6 + (uVar12 - 1) * 8 + 0x2e) = uVar3 + (short)uVar7;
        goto LAB_c065e47e;
      }
      if (0x10 < uVar12) {
        *(byte *)(iVar11 + 0x24) = *(byte *)(iVar11 + 0x24) | 8;
        *(undefined4 *)(param_1 + 0x4c4) = *(undefined4 *)(param_1 + 0x4bc);
LAB_c065e59c:
        if ((*(int *)(param_1 + 0xe4) < *(int *)(param_1 + 0xd0)) &&
           ((pcVar10 = *(code **)(*(int *)(param_1 + 0x20) + 0x54), pcVar10 == (code *)0x0 ||
            (iVar9 = (*pcVar10)(param_1), iVar9 != 0)))) {
          iVar11 = sk_stream_alloc_skb(param_1,0,*(undefined4 *)(param_1 + 0xe8),
                                       *(int *)(param_1 + 0xd4) == iVar5);
          if (iVar11 != 0) goto code_r0xc065e5d2;
        }
        else {
          disableIRQinterrupts();
          *(uint *)(*(int *)(param_1 + 0x184) + 8) = *(uint *)(*(int *)(param_1 + 0x184) + 8) | 4;
        }
        goto LAB_c065e606;
      }
      if (((*(int *)(*(int *)(param_1 + 0x20) + 0x5c) != 0) &&
          (*(int *)(param_1 + 0x98) < (int)uVar7)) &&
         (iVar9 = __sk_mem_schedule(param_1,uVar7,0), iVar9 == 0)) goto LAB_c065e606;
      if (*(int *)(param_2 + 0x14) << 0x1f < 0) {
        iVar9 = *(int *)(param_2 + 0x14) + -1;
      }
      else {
        iVar9 = param_2;
      }
      piVar8 = (int *)(iVar9 + 0x10);
      HintPreloadData(piVar8);
      do {
        ExclusiveAccess(piVar8);
        bVar2 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar2);
      *piVar8 = *piVar8 + 1;
      iVar9 = *(int *)(iVar11 + 0xa0) + uVar12 * 8;
      *(int *)(iVar9 + 0x28) = param_2;
      *(short *)(iVar9 + 0x2c) = (short)param_3;
      *(short *)(iVar9 + 0x2e) = (short)uVar7;
      if (*(int *)(param_2 + 0x14) << 0x1f < 0) {
        iVar9 = *(int *)(param_2 + 0x14) + -1;
      }
      else {
        iVar9 = param_2;
      }
      if (*(int *)(iVar9 + 8) == -1) {
        *(byte *)(iVar11 + 0x62) = *(byte *)(iVar11 + 0x62) | 0x80;
      }
      **(char **)(iVar11 + 0xa0) = bVar1 + 1;
LAB_c065e47e:
      *(byte *)(*(int *)(iVar11 + 0xa0) + 1) = *(byte *)(*(int *)(iVar11 + 0xa0) + 1) | 0x20;
      *(uint *)(iVar11 + 0x54) = *(int *)(iVar11 + 0x54) + uVar7;
      *(uint *)(iVar11 + 0x58) = *(int *)(iVar11 + 0x58) + uVar7;
      *(uint *)(iVar11 + 0xac) = *(int *)(iVar11 + 0xac) + uVar7;
      *(uint *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) + uVar7;
      if (*(int *)(*(int *)(param_1 + 0x20) + 0x5c) != 0) {
        *(uint *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) - uVar7;
      }
      *(byte *)(iVar11 + 0x65) = *(byte *)(iVar11 + 0x65) | 3;
      *(uint *)(param_1 + 0x4bc) = *(int *)(param_1 + 0x4bc) + uVar7;
      *(undefined2 *)(iVar11 + 0x20) = 0;
      *(uint *)(iVar11 + 0x1c) = *(int *)(iVar11 + 0x1c) + uVar7;
      if (uVar4 == 0) {
        *(byte *)(iVar11 + 0x24) = *(byte *)(iVar11 + 0x24) & 0xf7;
      }
      param_4 = param_4 - uVar7;
      uVar4 = uVar4 + uVar7;
      param_3 = param_3 + uVar7;
      if (param_4 == 0) {
        if (uVar4 != 0) goto LAB_c065e6a0;
        goto LAB_c065e6dc;
      }
      if ((uStack_30 <= *(uint *)(iVar11 + 0x54)) && (-1 < (int)(param_5 << 0x1f))) {
        if ((int)(((*(uint *)(param_1 + 0x3e0) >> 1) - *(int *)(param_1 + 0x4bc)) +
                 *(int *)(param_1 + 0x4c4)) < 0) {
          *(byte *)(iVar11 + 0x24) = *(byte *)(iVar11 + 0x24) | 8;
          *(undefined4 *)(param_1 + 0x4c4) = *(undefined4 *)(param_1 + 0x4bc);
          __tcp_push_pending_frames(param_1,uStack_44,4);
          iVar9 = *(int *)(param_1 + 0x194);
          goto LAB_c065e3ae;
        }
        iVar9 = *(int *)(param_1 + 0x194);
        if (iVar11 != iVar9) goto LAB_c065e3ae;
        tcp_push_one(param_1,uStack_44);
      }
      iVar9 = *(int *)(param_1 + 0x194);
      goto LAB_c065e3ae;
    }
LAB_c065e6dc:
    uVar4 = 0;
    goto LAB_c065e540;
  }
  iVar9 = -0x20;
  goto LAB_c065e536;
code_r0xc065e5d2:
  skb_entail(param_1,iVar11);
  uVar7 = uStack_30;
  goto LAB_c065e3d8;
LAB_c065e606:
  tcp_push(param_1,param_5 & 0xffff7fff,uStack_44,4,uStack_30);
  iVar9 = sk_stream_wait_memory(param_1,auStack_2c);
  if (iVar9 != 0) goto LAB_c065e6e0;
  uStack_44 = tcp_send_mss(param_1,&uStack_30,param_5);
  iVar9 = *(int *)(param_1 + 0x194);
  goto LAB_c065e3ae;
LAB_c065e6e0:
  if (uVar4 != 0) {
LAB_c065e6a0:
    if ((iVar5 != *(int *)(param_1 + 0xd8)) &&
       (*(short *)(param_1 + 0x17c) != 0 && *(int *)(param_1 + 0xd8) != 0)) {
      tcp_tx_timestamp_part_0(param_1);
    }
    if (-1 < (int)(param_5 << 0xe)) {
      tcp_push(param_1,param_5,uStack_44,*(byte *)(param_1 + 0x403) & 0xf,uStack_30);
    }
    goto LAB_c065e540;
  }
LAB_c065e566:
  if (*(int *)(param_1 + 0xdc) == 0 && iVar9 == -0xb) {
    (**(code **)(param_1 + 0x1ac))(param_1);
  }
LAB_c065e536:
  uVar4 = sk_stream_error(param_1,param_5,iVar9);
LAB_c065e540:
  release_sock(param_1);
  return uVar4;
}
