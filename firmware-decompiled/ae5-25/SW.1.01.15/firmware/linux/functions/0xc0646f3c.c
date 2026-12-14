// 功能：netlink recvmsg 接收路径：skb_recv_datagram 取队列报文，拷贝到用户 iovec，填充 NLMSG_PKTINFO 与组播组控制消息，处理截断/MSG_PEEK 标志，dump 会话下继续调用 netlink_dump。
// 名称：netlink_recvmsg
// 地址：0xc0646f3c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint netlink_recvmsg(int param_1,undefined4 *param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;

  iVar5 = *(int *)(param_1 + 0x14);
  if ((int)(param_4 << 0x1f) < 0) {
    uStack_44 = 0xffffffa1;
  }
  else {
    iVar1 = skb_recv_datagram(iVar5,param_4,param_4 & 0x40,&uStack_44);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = *(uint *)(iVar5 + 0x1e8);
      if (*(uint *)(iVar5 + 0x1e8) < param_3) {
        uVar2 = param_3;
      }
      if (0x7f3f < uVar2) {
        uVar2 = 0x7f40;
      }
      *(uint *)(iVar5 + 0x1e8) = uVar2;
      uVar2 = *(uint *)(iVar1 + 0x54);
      if (param_3 < *(uint *)(iVar1 + 0x54)) {
        param_2[10] = param_2[10] | 0x20;
        uVar2 = param_3;
      }
      *(short *)(iVar1 + 0x96) =
           (short)*(undefined4 *)(iVar1 + 0xa8) - (short)*(undefined4 *)(iVar1 + 0xa4);
      uStack_44 = skb_copy_datagram_iter(iVar1,0,param_2 + 2,uVar2);
      puVar3 = (undefined4 *)*param_2;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = 0x10;
        puVar3[1] = *(undefined4 *)(iVar1 + 0x24);
        iVar4 = 0;
        if (*(int *)(iVar1 + 0x28) != 0) {
          iVar4 = 1 << (*(int *)(iVar1 + 0x28) - 1U & 0xff);
        }
        puVar3[2] = iVar4;
        param_2[1] = 0xc;
      }
      iVar4 = *(int *)(iVar5 + 0x1d4);
      if (iVar4 << 0x1e < 0) {
        uStack_34 = *(undefined4 *)(iVar1 + 0x28);
        put_cmsg(param_2,0x10e,3,4,&uStack_34);
        iVar4 = *(int *)(iVar5 + 0x1d4);
      }
      if ((iVar4 << 0x1b < 0) && (*(char *)(iVar1 + 0x34) != '\0')) {
        put_cmsg(param_2,0x10e,8,4,iVar1 + 0x38);
      }
      __memzero(&uStack_34,0x14);
      uStack_2c = *(undefined4 *)(iVar1 + 0x18);
      iStack_28 = *(int *)(iVar1 + 0x1c);
      iStack_24 = *(int *)(iVar1 + 0x20);
      if ((param_4 & 0x20) != 0) {
        uVar2 = *(uint *)(iVar1 + 0x54);
      }
      skb_free_datagram(iVar5,iVar1);
      if (((*(char *)(iVar5 + 0x1f5) != '\0') &&
          (*(int *)(iVar5 + 0x88) <= *(int *)(iVar5 + 0xac) / 2)) &&
         (iVar1 = netlink_dump(iVar5), iVar1 != 0)) {
        *(int *)(iVar5 + 300) = -iVar1;
        (**(code **)(iVar5 + 0x1b0))(iVar5);
      }
      if (param_2[8] == 0) {
        if ((*(int *)(param_1 + 8) << 0x1c < 0) || (iStack_30 != 0)) {
          param_2[10] = param_2[10] | 8;
        }
        put_pid(uStack_34);
        uStack_34 = 0;
        if (iStack_30 != 0) {
          __scm_destroy(&uStack_34);
        }
      }
      else {
        if (*(int *)(param_1 + 8) << 0x1c < 0) {
          uStack_40 = uStack_2c;
          iStack_3c = iStack_28;
          if (iStack_28 == -1) {
            iStack_3c = 0xfffe;
          }
          iStack_38 = iStack_24;
          if (iStack_24 == -1) {
            iStack_38 = 0xfffe;
          }
          put_cmsg(param_2,1,2,0xc,&uStack_40);
        }
        put_pid(uStack_34);
        uStack_34 = 0;
        if (iStack_30 != 0) {
          scm_detach_fds(param_2,&uStack_34);
        }
      }
    }
    if (*(int *)(iVar5 + 0x7c) == iVar5 + 0x7c) {
      disableIRQinterrupts();
      *(uint *)(iVar5 + 0x1e4) = *(uint *)(iVar5 + 0x1e4) & 0xfffffffe;
    }
    if ((*(uint *)(iVar5 + 0x1e4) & 1) == 0) {
      __wake_up(iVar5 + 0x1ec,1);
    }
    if (uStack_44 == 0) {
      uStack_44 = uVar2;
    }
  }
  return uStack_44;
}
