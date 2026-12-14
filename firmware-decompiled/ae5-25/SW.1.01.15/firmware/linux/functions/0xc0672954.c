// 功能：UDP 接收主流程：MSGPEEK 时读取错误队列，skb_recv_datagram 取包，按 peek 偏移与截断标志复制数据并校验 skb 校验和，填充来源地址、时间戳与控制消息，最后释放 skb 并处理重试计数。
// 名称：udp_recvmsg
// 地址：0xc0672954
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint udp_recvmsg(int param_1,undefined4 *param_2,uint param_3,int param_4,uint param_5,
                undefined4 *param_6)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  byte bVar7;
  undefined2 *puVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  uint in_cpsr;
  undefined8 uVar14;
  int iStack_34;
  uint uStack_30;
  uint auStack_2c [2];

  cVar1 = *(char *)(param_1 + 0x270);
  if ((int)(param_5 << 0x12) < 0) {
    uVar9 = ip_recv_error();
    return uVar9;
  }
  puVar8 = (undefined2 *)*param_2;
  if (param_4 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = 0x40;
  }
joined_r0xc0672996:
  uVar12 = 0;
  if ((param_5 & 2) != 0) {
    uVar12 = *(uint *)(param_1 + 0x198) & ~((int)*(uint *)(param_1 + 0x198) >> 0x1f);
  }
  uStack_30 = uVar12;
  iVar3 = __skb_recv_datagram(param_1,uVar9 | param_5,&iStack_34,&uStack_30,auStack_2c);
  if (iVar3 == 0) {
    return auStack_2c[0];
  }
  uVar13 = *(uint *)(iVar3 + 0x54);
  uVar10 = uVar13 - uStack_30;
  if (uVar10 < param_3) {
    if (uVar13 <= uVar10) goto LAB_c0672abe;
LAB_c06729d2:
    bVar7 = *(byte *)(iVar3 + 0x65) & 3;
    if (((bVar7 == 1) || ((int)((uint)*(byte *)(iVar3 + 0x66) << 0x1d) < 0)) ||
       ((bVar7 == 3 &&
        (-1 < (int)((*(int *)(iVar3 + 0xa4) - *(int *)(iVar3 + 0xa8)) +
                   (uint)*(ushort *)(iVar3 + 0x6c)))))) goto LAB_c06729ea;
    if (*(uint *)(iVar3 + 0x54) == (uint)*(ushort *)(iVar3 + 0x30)) {
      iVar5 = __skb_checksum_complete(iVar3);
    }
    else {
      iVar5 = __skb_checksum_complete_head();
    }
    if (iVar5 == 0) goto LAB_c06729ea;
LAB_c0672b06:
    iVar5 = lock_sock_fast(param_1);
    uVar14 = skb_kill_datagram(param_1,iVar3,param_5);
    iVar3 = (int)((ulonglong)uVar14 >> 0x20);
    if ((int)uVar14 == 0) {
      if (cVar1 != '\0') {
        disableIRQinterrupts();
        iRam0000001c = iRam0000001c + 1;
        iVar3 = (uint)(byte)(((int)in_cpsr < 0) << 4 | ((in_cpsr >> 0x1e & 1) != 0) << 3 |
                             ((in_cpsr >> 0x1d & 1) != 0) << 2 | ((in_cpsr >> 0x1c & 1) != 0) << 1 |
                            (in_cpsr >> 0x1b & 1) != 0) << 0x1b;
        disableIRQinterrupts();
        _DAT_0000000c = _DAT_0000000c + 1;
        in_cpsr = in_cpsr & 0xffffff00;
        goto LAB_c0672b4c;
      }
      disableIRQinterrupts();
      iRam0000001c = iRam0000001c + 1;
      iVar3 = (uint)(byte)(((int)in_cpsr < 0) << 4 | ((in_cpsr >> 0x1e & 1) != 0) << 3 |
                           ((in_cpsr >> 0x1d & 1) != 0) << 2 | ((in_cpsr >> 0x1c & 1) != 0) << 1 |
                          (in_cpsr >> 0x1b & 1) != 0) << 0x1b;
      disableIRQinterrupts();
      _DAT_0000000c = _DAT_0000000c + 1;
      in_cpsr = in_cpsr & 0xffffff00;
      if (iVar5 == 0) goto LAB_c0672b50;
LAB_c0672bca:
      release_sock(param_1,iVar3);
    }
    else {
LAB_c0672b4c:
      if (iVar5 != 0) goto LAB_c0672bca;
LAB_c0672b50:
      __local_bh_enable_ip(0xc0672b50,0x200);
    }
    _cond_resched();
    param_2[10] = param_2[10] & 0xffffffdf;
    goto joined_r0xc0672996;
  }
  uVar10 = param_3;
  if (param_3 < uVar13) {
    param_2[10] = param_2[10] | 0x20;
    goto LAB_c06729d2;
  }
LAB_c0672abe:
  if (*(char *)(iVar3 + 0x32) != '\0' || uVar12 != 0) goto LAB_c06729d2;
  bVar7 = *(byte *)(iVar3 + 0x65) & 3;
  if ((bVar7 != 1) && (uVar12 = *(byte *)(iVar3 + 0x66) & 4, (*(byte *)(iVar3 + 0x66) & 4) == 0)) {
    if ((bVar7 == 3) &&
       (-1 < (int)((*(int *)(iVar3 + 0xa4) - *(int *)(iVar3 + 0xa8)) +
                  (uint)*(ushort *)(iVar3 + 0x6c)))) goto LAB_c06729ea;
    auStack_2c[0] = skb_copy_and_csum_datagram_msg(iVar3,uStack_30,param_2);
    if (auStack_2c[0] != 0xffffffea) {
      uVar12 = 0;
      goto LAB_c06729f8;
    }
    goto LAB_c0672b06;
  }
  uVar12 = 0;
LAB_c06729ea:
  auStack_2c[0] = skb_copy_datagram_iter(iVar3,uStack_30,param_2 + 2,uVar10);
LAB_c06729f8:
  if (auStack_2c[0] != 0) {
    if (iStack_34 == 0) {
      piVar11 = (int *)(param_1 + 0xa8);
      HintPreloadData(piVar11);
      do {
        ExclusiveAccess(piVar11);
        bVar2 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar2);
      *piVar11 = *piVar11 + 1;
      if (cVar1 == '\0') {
        disableIRQinterrupts();
        _DAT_0000000c = _DAT_0000000c + 1;
      }
      else {
        disableIRQinterrupts();
        _DAT_0000000c = _DAT_0000000c + 1;
      }
    }
    __skb_free_datagram_locked(param_1,iVar3,0);
    return auStack_2c[0];
  }
  if (iStack_34 == 0) {
    if (cVar1 == '\0') {
      disableIRQinterrupts();
      _SUB_00000004 = _SUB_00000004 + 1;
      uVar9 = *(uint *)(param_1 + 0x50);
      goto joined_r0xc0672a2c;
    }
    disableIRQinterrupts();
    _SUB_00000004 = _SUB_00000004 + 1;
  }
  uVar9 = *(uint *)(param_1 + 0x50);
joined_r0xc0672a2c:
  if (((uVar9 & 0x40800) == 0) && ((*(ushort *)(param_1 + 0x17c) & 0x50) == 0)) {
    uVar4 = *(undefined4 *)(iVar3 + 8);
    uVar6 = *(undefined4 *)(iVar3 + 0xc);
    *(int *)(param_1 + 0x178) = *(int *)(param_1 + 0x178) + 1;
    *(undefined4 *)(param_1 + 0x170) = uVar4;
    *(undefined4 *)(param_1 + 0x174) = uVar6;
    *(int *)(param_1 + 0x178) = *(int *)(param_1 + 0x178) + 1;
  }
  else {
    __sock_recv_ts_and_drops(param_2,param_1,iVar3);
  }
  if (puVar8 != (undefined2 *)0x0) {
    *puVar8 = 2;
    puVar8[1] = *(undefined2 *)(*(int *)(iVar3 + 0xa4) + (uint)*(ushort *)(iVar3 + 0x96));
    *(undefined4 *)(puVar8 + 2) =
         *(undefined4 *)(*(int *)(iVar3 + 0xa4) + (uint)*(ushort *)(iVar3 + 0x98) + 0xc);
    __memzero(puVar8 + 4,8);
    *param_6 = 0x10;
  }
  if (*(short *)(param_1 + 0x1d2) != 0) {
    ip_cmsg_recv_offset(param_2,iVar3,8,uStack_30);
  }
  if (-1 < (int)(param_5 << 0x1a)) {
    uVar13 = uVar10;
  }
  uVar9 = uVar13;
  if (uVar12 != 0) {
    uVar9 = -uVar13;
  }
  auStack_2c[0] = uVar13;
  __skb_free_datagram_locked(param_1,iVar3,uVar9);
  return auStack_2c[0];
}
