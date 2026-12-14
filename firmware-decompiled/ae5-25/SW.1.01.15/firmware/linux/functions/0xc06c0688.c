// 功能：AF_PACKET接收主处理：run_filter过滤、按pkt_type与snaplen裁剪或扩容skb，构造TPACKET帧或拷贝并sock_queue_rcv_skb，失败计入丢弃统计。
// 名称：packet_rcv
// 地址：0xc06c0688
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 packet_rcv(int *param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;

  if ((*(byte *)(param_1 + 0x19) & 7) == 5) goto LAB_c06c06e6;
  iVar9 = *(int *)(param_3 + 0x10);
  param_1[5] = param_2;
  iVar10 = param_1[0x2a];
  uVar11 = param_1[0x15];
  if (*(int *)(param_2 + 0x13c) == 0) {
LAB_c06c06be:
    uVar3 = run_filter(param_1,iVar9,uVar11);
    uVar12 = uVar11;
  }
  else {
    if (*(short *)(iVar9 + 0xe2) == 2) {
      if ((*(byte *)(param_1 + 0x19) & 7) != 4) goto LAB_c06c06be;
      skb_pull(param_1,(param_1[0x29] + (uint)*(ushort *)(param_1 + 0x26)) - iVar10);
      uVar12 = param_1[0x15];
    }
    else {
      skb_push(param_1,iVar10 - (param_1[0x29] + (uint)*(ushort *)((int)param_1 + 0x9a)),param_3,
               (uint)*(ushort *)((int)param_1 + 0x9a),param_4);
      uVar12 = param_1[0x15];
    }
    uVar3 = run_filter(param_1,iVar9,uVar12);
  }
  if (uVar3 == 0) {
    if ((iVar10 != param_1[0x2a]) && (param_1[0x2c] != 1)) {
      param_1[0x2a] = iVar10;
      param_1[0x15] = uVar11;
    }
LAB_c06c06e6:
    consume_skb(param_1);
    return 0;
  }
  if (*(int *)(iVar9 + 0xac) <= *(int *)(iVar9 + 0x88)) {
LAB_c06c081c:
    piVar8 = (int *)(iVar9 + 0xa8);
    HintPreloadData(piVar8);
    *(int *)(iVar9 + 0x1d0) = *(int *)(iVar9 + 0x1d0) + 1;
    do {
      ExclusiveAccess(piVar8);
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = *piVar8 + 1;
    if ((iVar10 != param_1[0x2a]) && (param_1[0x2c] != 1)) {
      param_1[0x2a] = iVar10;
      param_1[0x15] = uVar11;
    }
    kfree_skb(param_1);
    return 0;
  }
  piVar8 = param_1;
  if (param_1[0x2c] != 1) {
    piVar8 = (int *)skb_clone(param_1,0x2080020);
    if (piVar8 == (int *)0x0) goto LAB_c06c081c;
    if (param_1[0x2a] != iVar10) {
      param_1[0x2a] = iVar10;
      param_1[0x15] = uVar11;
    }
    consume_skb(param_1);
  }
  *(undefined2 *)(piVar8 + 8) = *(undefined2 *)(param_2 + 0x154);
  *(byte *)((int)piVar8 + 0x22) = *(byte *)(piVar8 + 0x19) & 7;
  if ((int)((uint)*(byte *)(iVar9 + 0x2fc) << 0x1e) < 0) {
    iVar4 = *(int *)(param_4 + 0xc0);
  }
  else {
    iVar4 = *(int *)(param_2 + 0xc0);
  }
  piVar8[7] = iVar4;
  uVar2 = 0;
  if (*(int *)(piVar8[5] + 0x13c) != 0) {
    pcVar5 = *(code **)(*(int *)(piVar8[5] + 0x13c) + 4);
    uVar2 = 0;
    if (pcVar5 != (code *)0x0) {
      uVar2 = (*pcVar5)(piVar8,piVar8 + 9);
    }
  }
  *(undefined1 *)((int)piVar8 + 0x23) = uVar2;
  if (uVar12 <= uVar3) {
    uVar3 = uVar12;
  }
  piVar8[6] = piVar8[0x15];
  if (uVar3 < (uint)piVar8[0x15]) {
    if (piVar8[0x16] == 0) {
      piVar8[0x15] = uVar3;
      piVar8[0x27] = uVar3 + piVar8[0x2a];
    }
    else {
      iVar4 = ___pskb_trim(piVar8,uVar3);
      param_1 = piVar8;
      if (iVar4 != 0) goto LAB_c06c081c;
    }
  }
  if ((code *)piVar8[0x13] == (code *)0x0) {
    if (piVar8[4] != 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)software_udf(2,0xc06c08bc);
      (*pcVar5)();
    }
  }
  else {
    (*(code *)piVar8[0x13])(piVar8);
  }
  piVar6 = (int *)(iVar9 + 0x88);
  piVar8[4] = iVar9;
  HintPreloadData(piVar6);
  piVar8[0x13] = -0x3f9e7cf3;
  do {
    ExclusiveAccess(piVar6);
    bVar1 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar1);
  *piVar6 = *piVar6 + piVar8[0x2b];
  if (*(int *)(*(int *)(iVar9 + 0x20) + 0x5c) != 0) {
    *(int *)(iVar9 + 0x98) = *(int *)(iVar9 + 0x98) - piVar8[0x2b];
  }
  uVar11 = piVar8[0x12];
  piVar8[5] = 0;
  if (uVar11 != 0) {
    if (-1 < (int)(uVar11 << 0x1f)) {
      dst_release(uVar11 & 0xfffffffe);
    }
    piVar8[0x12] = 0;
  }
  *(int *)(iVar9 + 0x1cc) = *(int *)(iVar9 + 0x1cc) + 1;
  piVar8[0x11] = *(int *)(iVar9 + 0xa8);
  puVar7 = *(undefined4 **)(iVar9 + 0x80);
  *piVar8 = iVar9 + 0x7c;
  piVar8[1] = (int)puVar7;
  *puVar7 = piVar8;
  *(int **)(iVar9 + 0x80) = piVar8;
  *(int *)(iVar9 + 0x84) = *(int *)(iVar9 + 0x84) + 1;
  (**(code **)(iVar9 + 0x1a8))(iVar9);
  return 0;
}
