// 功能：从 socket 读取错误队列：取出 err skb，拷贝数据并解析时间戳、wifi 状态、pktinfo 与 ICMP 错误信息，最后释放 skb。
// 名称：ip_recv_error
// 地址：0xc0659378
// 组件：Linux
// 反编译器：Ghidra 12.2

int ip_recv_error(int param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined2 auStack_30 [2];
  undefined4 uStack_2c;

  puVar6 = (undefined2 *)*param_2;
  iVar2 = sock_dequeue_err_skb();
  if (iVar2 == 0) {
    return -0xb;
  }
  iVar1 = *(int *)(iVar2 + 0x54);
  if (param_3 < *(int *)(iVar2 + 0x54)) {
    param_2[10] = param_2[10] | 0x20;
    iVar1 = param_3;
  }
  iVar3 = skb_copy_datagram_iter(iVar2,0,param_2 + 2,iVar1);
  if (iVar3 != 0) {
    kfree_skb(iVar2);
    return iVar3;
  }
  if ((*(int *)(param_1 + 0x50) << 0x14 < 0) ||
     (uVar5 = (uint)*(ushort *)(param_1 + 0x17c), (int)(uVar5 << 0x1c) < 0)) {
LAB_c06593ca:
    __sock_recv_timestamp(param_2,param_1,iVar2);
  }
  else {
    iVar3 = *(int *)(iVar2 + 8);
    iVar4 = *(int *)(iVar2 + 0xc);
    if (((iVar3 != 0 || iVar4 != 0) && ((int)(uVar5 << 0x1b) < 0)) ||
       ((*(int *)(*(int *)(iVar2 + 0xa0) + 0x14) != 0 ||
         *(int *)(*(int *)(iVar2 + 0xa0) + 0x10) != 0 && ((int)(uVar5 << 0x19) < 0))))
    goto LAB_c06593ca;
    *(int *)(param_1 + 0x178) = *(int *)(param_1 + 0x178) + 1;
    *(int *)(param_1 + 0x170) = iVar3;
    *(int *)(param_1 + 0x174) = iVar4;
    *(int *)(param_1 + 0x178) = *(int *)(param_1 + 0x178) + 1;
  }
  if ((*(int *)(param_1 + 0x50) << 0xb < 0) && ((int)((uint)*(byte *)(iVar2 + 0x65) << 0x1a) < 0)) {
    __sock_recv_wifi_status(param_2,param_1,iVar2);
  }
  if ((puVar6 != (undefined2 *)0x0) &&
     ((*(byte *)(iVar2 + 0x34) - 1 < 2 || (*(short *)(iVar2 + 0x42) != 0)))) {
    *puVar6 = 2;
    *(undefined4 *)(puVar6 + 2) =
         *(undefined4 *)
          (*(int *)(iVar2 + 0xa4) + (uint)*(ushort *)(iVar2 + 0x40) +
          (uint)*(ushort *)(iVar2 + 0x98));
    puVar6[1] = *(undefined2 *)(iVar2 + 0x42);
    __memzero(puVar6 + 4,8);
    *param_4 = 0x10;
  }
  uStack_40 = *(undefined4 *)(iVar2 + 0x30);
  uStack_3c = *(undefined4 *)(iVar2 + 0x34);
  uStack_38 = *(undefined4 *)(iVar2 + 0x38);
  uStack_34 = *(undefined4 *)(iVar2 + 0x3c);
  __memzero(auStack_30,0x10);
  if (*(char *)(iVar2 + 0x34) == '\x02') {
    iVar3 = *(int *)(iVar2 + 0xa4) + (uint)*(ushort *)(iVar2 + 0x98);
  }
  else {
    if (((*(char *)(iVar2 + 0x34) == '\x01') ||
        (-1 < (int)((uint)*(ushort *)(param_1 + 0x17c) << 0x15))) || (*(int *)(iVar2 + 0x18) == 0))
    goto LAB_c0659446;
    iVar3 = *(int *)(iVar2 + 0xa4) + (uint)*(ushort *)(iVar2 + 0x98);
    *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(iVar3 + 0xc);
  }
  auStack_30[0] = 2;
  uStack_2c = *(undefined4 *)(iVar3 + 0xc);
  if (*(short *)(param_1 + 0x1d2) != 0) {
    ip_cmsg_recv_offset(param_2,iVar2,0);
  }
LAB_c0659446:
  put_cmsg(param_2,0,0xb,0x20,&uStack_40);
  param_2[10] = param_2[10] | 0x2000;
  consume_skb(iVar2);
  return iVar1;
}
