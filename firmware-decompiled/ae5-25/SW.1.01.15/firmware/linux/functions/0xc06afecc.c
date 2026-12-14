// 功能：提交 ICMPv6 待发送帧：计算 ICMPv6 校验和后调用 ip6_push_pending_frames 发送。
// 名称：icmpv6_push_pending_frames
// 地址：0xc06afecc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 icmpv6_push_pending_frames(int param_1,int param_2,undefined4 *param_3,uint param_4)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;

  iVar4 = *(int *)(param_1 + 0xd4);
  if (iVar4 != 0 && param_1 + 0xd4 != iVar4) {
    uVar2 = param_3[1];
    iVar6 = *(int *)(iVar4 + 0xa4) + (uint)*(ushort *)(iVar4 + 0x96);
    *(undefined4 *)(*(int *)(iVar4 + 0xa4) + (uint)*(ushort *)(iVar4 + 0x96)) = *param_3;
    *(undefined4 *)(iVar6 + 4) = uVar2;
    *(undefined2 *)(iVar6 + 2) = 0;
    if (*(int *)(param_1 + 0xdc) == 1) {
      uVar2 = csum_partial(iVar6,8,*(undefined4 *)(iVar4 + 0x6c));
      uVar3 = param_4 << 0x18 | (param_4 >> 8 & 0xff) << 0x10 | (param_4 >> 0x10 & 0xff) << 8 |
              param_4 >> 0x18;
      *(undefined4 *)(iVar4 + 0x6c) = uVar2;
      bVar1 = *(byte *)(param_2 + 0xe);
    }
    else {
      for (piVar5 = *(int **)(param_1 + 0xd4); (int *)(param_1 + 0xd4) != piVar5;
          piVar5 = (int *)*piVar5) {
      }
      uVar2 = csum_partial(iVar6,8);
      bVar1 = *(byte *)(param_2 + 0xe);
      uVar3 = param_4 << 0x18 | (param_4 >> 8 & 0xff) << 0x10 | (param_4 >> 0x10 & 0xff) << 8 |
              param_4 >> 0x18;
    }
    uVar3 = __csum_ipv6_magic(param_2 + 0x30,param_2 + 0x20,uVar3,(uint)bVar1 << 0x18,uVar2);
    *(ushort *)(iVar6 + 2) = ~(ushort)(uVar3 + (uVar3 >> 0x10 | uVar3 << 0x10) >> 0x10);
    ip6_push_pending_frames(param_1);
  }
  return 0;
}
