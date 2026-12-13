// 功能：功能未能确认；可见对 __local_bh_enable_ip、seq_printf 的调用。
// 名称：rt6_stats_seq_show
// 地址：0xc06a4ab0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rt6_stats_seq_show(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;

  iVar3 = *(int *)(param_1 + 0x48);
  puVar1 = *(undefined4 **)(iVar3 + 0x3c0);
  uVar7 = *puVar1;
  uVar8 = puVar1[1];
  uVar4 = puVar1[2];
  uVar5 = puVar1[3];
  uVar6 = puVar1[4];
  *(int *)(((uint)&uStack_40 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_40 & 0xffffe000) + 4) + 0x200;
  uVar2 = *(undefined4 *)(iVar3 + 0x430);
  __local_bh_enable_ip(rt6_stats_seq_show,0x200);
  uStack_30 = *(undefined4 *)(*(int *)(iVar3 + 0x3c0) + 0x14);
  uStack_40 = uVar4;
  uStack_3c = uVar5;
  uStack_38 = uVar6;
  uStack_34 = uVar2;
  seq_printf(param_1,"%04x %04x %04x %04x %04x %04x %04x\n",uVar7,uVar8);
  return 0;
}
