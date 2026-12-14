// 功能：packet socket快速直发：validate_xmit_skb_list校验与分段后经dev_direct_xmit发送，失败释放skb。
// 名称：packet_direct_xmit
// 地址：0xc06c15e8
// 组件：Linux
// 反编译器：Ghidra 12.2

int packet_direct_xmit(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined4 uStack_18;

  iVar3 = *(int *)(param_1 + 0x14);
  uStack_18 = param_4;
  if ((-1 < *(int *)(iVar3 + 0x30) << 0x1f) || (*(int *)(iVar3 + 0x30) << 0x1d < 0)) {
LAB_c06c1606:
    piVar2 = (int *)(iVar3 + 0x128);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar6 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar6);
    *piVar2 = *piVar2 + 1;
    kfree_skb_list(param_1);
    return 1;
  }
  iVar1 = validate_xmit_skb_list(param_1,iVar3);
  bVar6 = param_1 != iVar1;
  param_1 = iVar1;
  if (bVar6) goto LAB_c06c1606;
  iVar5 = (uint)*(ushort *)(iVar1 + 0x60) * 0x78 + *(int *)(iVar3 + 0x228);
  *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) + 0x200;
  if ((*(uint *)(iVar3 + 0x88) & 0x1000) == 0) {
    *(undefined4 *)(iVar5 + 0x38) = 0;
    if ((*(uint *)(iVar5 + 0x40) & 5) == 0) goto LAB_c06c166a;
    iVar4 = 0x10;
  }
  else {
    if ((*(uint *)(iVar5 + 0x40) & 5) != 0) {
      __local_bh_enable_ip(0xc06c16ac,0x200);
      iVar4 = 0x10;
      goto LAB_c06c16d2;
    }
LAB_c06c166a:
    iVar4 = *(int *)(iVar3 + 0x130);
    *(byte *)(iVar1 + 0x62) = *(byte *)(iVar1 + 0x62) & 0xbf;
    iVar4 = (**(code **)(iVar4 + 0x10))(iVar1,iVar3);
    if ((iVar4 == 0) && (*(int *)(iVar5 + 0x38) != -1)) {
      *(undefined4 *)(iVar5 + 0x3c) = 0xffff8ad0;
    }
  }
  if ((*(uint *)(iVar3 + 0x88) & 0x1000) == 0) {
    *(undefined4 *)(iVar5 + 0x38) = 0xffffffff;
  }
  __local_bh_enable_ip(0xc06c16ac,0x200);
  if (iVar4 < 0xf) {
    return iVar4;
  }
LAB_c06c16d2:
  kfree_skb(iVar1);
  return iVar4;
}
