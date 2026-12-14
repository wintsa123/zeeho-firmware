// 功能：AF_PACKET 套接字的 poll：先 datagram_poll 取基础事件，RX ring 有可读帧时追加 EPOLLIN|EPOLLRDNORM，TX ring 有可写帧时追加 0x104 事件，并用 __packet_rcv_has_room 更新压力标志；环状态访问在 local_bh_disable 保护下进行。
// 名称：packet_poll
// 地址：0xc06c4780
// 组件：Linux
// 反编译器：Ghidra 12.2

uint packet_poll(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uStack_10;

  iVar4 = *(int *)(param_2 + 0x14);
  uStack_10 = param_4;
  uVar1 = datagram_poll();
  uVar3 = (uint)&uStack_10 & 0xffffe000;
  *(int *)(uVar3 + 4) = *(int *)(uVar3 + 4) + 0x200;
  if (*(int *)(iVar4 + 0x1d8) == 0) goto LAB_c06c47c6;
  if (*(uint *)(iVar4 + 0x318) < 2) {
    if (*(int *)(iVar4 + 0x1dc) == 0) {
      iVar2 = *(int *)(iVar4 + 0x1e8);
    }
    else {
      iVar2 = *(int *)(iVar4 + 0x1dc) + -1;
    }
    iVar2 = packet_lookup_frame(iVar4,iVar4 + 0x1d8,iVar2,0);
joined_r0xc06c4842:
    if (iVar2 != 0) goto LAB_c06c47c6;
  }
  else {
    uVar3 = (uint)*(ushort *)(iVar4 + 0x20e);
    if (uVar3 == 0) {
      uVar3 = *(uint *)(iVar4 + 0x224);
    }
    iVar2 = *(int *)(*(int *)(iVar4 + 0x200) + (uVar3 - 1) * 4);
    if (*(int *)(iVar2 + 8) == 0) goto joined_r0xc06c4842;
  }
  uVar1 = uVar1 | 0x41;
LAB_c06c47c6:
  if ((*(int *)(iVar4 + 0x300) != 0) && (iVar2 = __packet_rcv_has_room(iVar4,0), iVar2 == 2)) {
    *(undefined4 *)(iVar4 + 0x300) = 0;
  }
  __local_bh_enable_ip(0xc06c47cc,0x200);
  uVar3 = (uint)&uStack_10 & 0xffffe000;
  *(int *)(uVar3 + 4) = *(int *)(uVar3 + 4) + 0x200;
  if ((*(int *)(iVar4 + 0x260) != 0) &&
     (iVar4 = packet_lookup_frame(iVar4,iVar4 + 0x260,*(undefined4 *)(iVar4 + 0x264),0), iVar4 != 0)
     ) {
    uVar1 = uVar1 | 0x104;
  }
  __local_bh_enable_ip(0xc06c4804,0x200);
  return uVar1;
}
