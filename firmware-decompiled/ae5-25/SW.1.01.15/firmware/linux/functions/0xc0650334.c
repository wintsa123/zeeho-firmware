// 功能：IPv4 输出错误处理（dst->ops->error）：根据 skb 携带的 ICMP 错误类型/代码（如 0x65/0x71 等）解析内嵌原始包信息，查询/更新 peer 与路由 PMTU，必要时调用 __icmp_send 转发 ICMP 错误，最后释放 skb 并返回 0。
// 名称：ip_error
// 地址：0xc0650334
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip_error(int param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  bool bVar5;
  int aiStack_38 [3];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_1c;

  iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0x1bc);
  if (iVar2 != 0) {
    uVar3 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
    if (*(int *)(iVar2 + 0x68) != 0) {
      sVar1 = *(short *)(uVar3 + 0x34);
      if (sVar1 == 0x65) {
        *(int *)(((uint)aiStack_38 & 0xffffe000) + 4) =
             *(int *)(((uint)aiStack_38 & 0xffffe000) + 4) + 0x200;
        uVar4 = 0;
        bVar5 = 0xfffffffe < uRam00000048;
        uRam00000048 = uRam00000048 + 1;
        iRam0000004c = iRam0000004c + (uint)bVar5;
        __local_bh_enable_ip(0xc0650488,0x200);
      }
      else if (sVar1 == 0x71) {
        uVar4 = 1;
      }
      else {
        if (sVar1 != 0xd) goto LAB_c0650360;
        uVar4 = 0xd;
      }
      uStack_28 = 0;
      uStack_2c = *(undefined4 *)
                   (*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 0xc);
      uStack_1c = 2;
      iVar2 = inet_getpeer(0,&uStack_2c,1);
      if (iVar2 != 0) {
        uVar3 = (*(int *)(iVar2 + 0x60) + -30000) - *(int *)(iVar2 + 0x68);
        *(uint *)(iVar2 + 0x60) = uVar3;
        if (500 < uVar3) {
          *(undefined4 *)(iVar2 + 0x60) = 500;
          uVar3 = 500;
        }
        *(undefined4 *)(iVar2 + 0x68) = 0xffff8ad0;
        if (uVar3 < 100) {
          inet_putpeer();
          kfree_skb(param_1);
          return 0;
        }
        *(uint *)(iVar2 + 0x60) = uVar3 - 100;
        inet_putpeer();
      }
      aiStack_38[0] = param_1 + 0x1c;
      __icmp_send(param_1,3,uVar4,0);
      kfree_skb(param_1);
      return 0;
    }
    sVar1 = *(short *)(uVar3 + 0x34);
    if (sVar1 == 0x65) {
      *(int *)(((uint)aiStack_38 & 0xffffe000) + 4) =
           *(int *)(((uint)aiStack_38 & 0xffffe000) + 4) + 0x200;
      bVar5 = 0xfffffffe < uRam00000048;
      uRam00000048 = uRam00000048 + 1;
      iRam0000004c = iRam0000004c + (uint)bVar5;
      __local_bh_enable_ip(0xc0650434,0x200);
    }
    else if (sVar1 == 0x71) {
      *(int *)(((uint)aiStack_38 & 0xffffe000) + 4) =
           *(int *)(((uint)aiStack_38 & 0xffffe000) + 4) + 0x200;
      bVar5 = 0xfffffffe < uRam00000050;
      uRam00000050 = uRam00000050 + 1;
      iRam00000054 = iRam00000054 + (uint)bVar5;
      __local_bh_enable_ip(0xc0650378,0x200);
    }
  }
LAB_c0650360:
  kfree_skb(param_1);
  return 0;
}
