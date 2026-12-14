// 功能：邻居输出路径：若邻居未解析则先调用 __neigh_event_send 排队并触发解析，随后补全 L2 头并通过 dev_queue_xmit 发送 skb，失败时释放。
// 名称：neigh_resolve_output
// 地址：0xc0630e50
// 组件：Linux
// 反编译器：Ghidra 12.2

uint neigh_resolve_output(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  undefined4 uStack_28;
  undefined4 uStack_24;

  if (*(int *)(param_1 + 0x40) != -30000) {
    *(undefined4 *)(param_1 + 0x40) = 0xffff8ad0;
  }
  uVar3 = *(byte *)(param_1 + 0x49) & 0xda;
  if (((*(byte *)(param_1 + 0x49) & 0xda) != 0) || (iVar5 = __neigh_event_send(param_1), iVar5 == 0)
     ) {
    iVar5 = *(int *)(param_1 + 0xa8);
    if ((*(int *)(*(int *)(iVar5 + 0x13c) + 8) != 0) && (*(short *)(param_1 + 0x70) == 0)) {
      uVar1 = *(undefined2 *)(*(int *)(param_1 + 4) + 0xc);
      *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) =
           *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) + 0x200;
      if (*(short *)(param_1 + 0x70) == 0) {
        (**(code **)(*(int *)(iVar5 + 0x13c) + 8))(param_1,param_1 + 0x70,uVar1);
      }
      __local_bh_enable_ip(0xc0630f20,0x200);
    }
    do {
      iVar2 = *(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98);
      uVar3 = *(int *)(param_2 + 0x54) - (iVar2 - *(int *)(param_2 + 0xa8));
      *(uint *)(param_2 + 0x54) = uVar3;
      if (uVar3 < *(uint *)(param_2 + 0x58)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)software_udf(2,0xc0630f4a);
        (*pcVar4)();
      }
      *(int *)(param_2 + 0xa8) = iVar2;
      uVar3 = *(uint *)(param_1 + 0x4c);
      while ((uVar3 & 1) != 0) {
        uVar3 = *(uint *)(param_1 + 0x4c);
      }
      iVar2 = 0;
      if (*(undefined4 **)(iVar5 + 0x13c) != (undefined4 *)0x0) {
        pcVar4 = (code *)**(undefined4 **)(iVar5 + 0x13c);
        iVar2 = 0;
        if (pcVar4 != (code *)0x0) {
          uStack_24 = *(undefined4 *)(param_2 + 0x54);
          uStack_28 = 0;
          iVar2 = (*pcVar4)(param_2,iVar5,
                            *(ushort *)(param_2 + 0x94) << 8 | *(ushort *)(param_2 + 0x94) >> 8,
                            param_1 + 0x50);
        }
      }
    } while (*(uint *)(param_1 + 0x4c) != uVar3);
    if (-1 < iVar2) {
      uVar3 = dev_queue_xmit();
      return uVar3;
    }
    kfree_skb(param_2);
    uVar3 = 0xffffffea;
  }
  return uVar3;
}
