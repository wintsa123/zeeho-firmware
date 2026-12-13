// 功能：功能未能确认；可见对 __local_bh_enable_ip、kfree_skb 的调用。
// 名称：__ip6_flush_pending_frames.constprop.0
// 地址：0xc069a6dc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __ip6_flush_pending_frames_constprop_0
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  bool bVar6;
  undefined4 uStack_20;

  piVar4 = (int *)param_1[1];
  uStack_20 = param_4;
  if (piVar4 != param_1) {
    uVar5 = (uint)&uStack_20 & 0xffffe000;
    do {
      if (piVar4 == (int *)0x0) break;
      param_1[2] = param_1[2] + -1;
      iVar1 = *piVar4;
      piVar2 = (int *)piVar4[1];
      *piVar4 = 0;
      piVar4[1] = 0;
      *(int **)(iVar1 + 4) = piVar2;
      *piVar2 = iVar1;
      if ((piVar4[0x12] & 0xfffffffeU) != 0) {
        iVar1 = *(int *)((piVar4[0x12] & 0xfffffffeU) + 200);
        if (iVar1 != 0) {
          *(int *)(uVar5 + 4) = *(int *)(uVar5 + 4) + 0x200;
          iVar1 = *(int *)(iVar1 + 0x160);
          uVar3 = *(uint *)(iVar1 + 0x70);
          *(uint *)(iVar1 + 0x70) = uVar3 + 1;
          *(uint *)(iVar1 + 0x74) = *(int *)(iVar1 + 0x74) + (uint)(0xfffffffe < uVar3);
          __local_bh_enable_ip(0xc069a720,0x200);
        }
        *(int *)(uVar5 + 4) = *(int *)(uVar5 + 4) + 0x200;
        bVar6 = 0xfffffffe < _DAT_00000070;
        _DAT_00000070 = _DAT_00000070 + 1;
        _DAT_00000074 = _DAT_00000074 + (uint)bVar6;
        __local_bh_enable_ip(0xc069a744,0x200);
      }
      kfree_skb(piVar4);
      piVar4 = (int *)param_1[1];
    } while (piVar4 != param_1);
  }
  ip6_cork_release(param_2,param_3);
  return;
}
