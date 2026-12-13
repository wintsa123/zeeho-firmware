// 功能：功能未能确认；可见对 netlink_ack、skb_pull 的调用。
// 名称：netlink_rcv_skb
// 地址：0xc064855c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 netlink_rcv_skb(int param_1,code *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;

  uVar3 = *(uint *)(param_1 + 0x54);
  do {
    if ((uVar3 < 0x10) || (puVar2 = *(uint **)(param_1 + 0xa8), uVar3 < *puVar2 || *puVar2 < 0x10))
    {
      return 0;
    }
    uVar1 = (uint)*(ushort *)((int)puVar2 + 6);
    uVar3 = uVar1 & 1;
    if ((*(ushort *)((int)puVar2 + 6) & 1) == 0) {
LAB_c06485bc:
      if ((uVar1 & 4) != 0 || uVar3 != 0) {
        netlink_ack(param_1,puVar2);
      }
    }
    else {
      if ((ushort)puVar2[1] < 0x10) {
        uVar3 = 0;
        goto LAB_c06485bc;
      }
      uVar3 = (*param_2)(param_1,puVar2,(ushort)puVar2[1],uVar1,param_4);
      if (uVar3 != 0xfffffffc) {
        uVar1 = (uint)*(ushort *)((int)puVar2 + 6);
        goto LAB_c06485bc;
      }
    }
    uVar1 = *puVar2 + 3 & 0xfffffffc;
    uVar3 = *(uint *)(param_1 + 0x54);
    if (uVar1 <= *(uint *)(param_1 + 0x54)) {
      uVar3 = uVar1;
    }
    skb_pull(param_1,uVar3);
    uVar3 = *(uint *)(param_1 + 0x54);
  } while( true );
}
