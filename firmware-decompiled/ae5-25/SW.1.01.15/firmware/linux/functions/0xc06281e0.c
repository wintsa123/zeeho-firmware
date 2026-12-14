// 功能：本机回环发送：调整 skb 数据区与长度、设置 loopback 相关状态位，处理 dst 引用计数，然后调用 netif_rx_ni 将报文重新送入接收路径，返回 0。
// 名称：dev_loopback_xmit
// 地址：0xc06281e0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dev_loopback_xmit(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;

  iVar3 = (uint)*(ushort *)(param_3 + 0x98) + *(int *)(param_3 + 0xa4);
  uVar5 = *(int *)(param_3 + 0x54) - (iVar3 - *(int *)(param_3 + 0xa8));
  *(short *)(param_3 + 0x9a) = (short)*(int *)(param_3 + 0xa8) - (short)*(int *)(param_3 + 0xa4);
  *(uint *)(param_3 + 0x54) = uVar5;
  if (uVar5 < *(uint *)(param_3 + 0x58)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc062827a);
    (*pcVar1)();
  }
  uVar5 = *(uint *)(param_3 + 0x48);
  *(int *)(param_3 + 0xa8) = iVar3;
  *(ushort *)(param_3 + 100) = *(ushort *)(param_3 + 100) & 0xfcf8 | 0x105;
  uVar6 = uVar5 & 0xfffffffe;
  if (uVar6 == 0) {
    warn_slowpath_null("net/core/dev.c",0xca9,uVar5,0,param_4);
    if (((int)(*(uint *)(param_3 + 0x48) << 0x1f) < 0) &&
       (uVar6 = *(uint *)(param_3 + 0x48) & 0xfffffffe, uVar6 != 0)) goto LAB_c0628254;
  }
  else if ((int)(uVar5 << 0x1f) < 0) {
LAB_c0628254:
    piVar4 = (int *)(uVar6 + 0x40);
    *(uint *)(param_3 + 0x48) = uVar6;
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      bVar2 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar2);
    *piVar4 = *piVar4 + 1;
    netif_rx_ni(param_3);
    return 0;
  }
  netif_rx_ni(param_3);
  return 0;
}
