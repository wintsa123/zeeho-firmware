// 功能：导出 cpuacct.stat：累加各 CPU 的 user/system cputime 并用 nsec_to_clock_t 换算后通过 seq_printf 输出两行。
// 名称：cpuacct_stats_show
// 地址：0xc043a668
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc043a68c) */

undefined4 cpuacct_stats_show(int param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  bool bVar4;
  uint uStack_30;
  int iStack_2c;
  uint uStack_28;
  int iStack_24;

  iVar1 = of_css(*(undefined4 *)(param_1 + 0x48));
  __memzero(&uStack_30,0x10);
  puVar3 = *(uint **)(iVar1 + 0x6c);
  uVar2 = *puVar3 + puVar3[2];
  bVar4 = CARRY4(uVar2,uStack_30);
  uStack_30 = uVar2 + uStack_30;
  iStack_2c = puVar3[3] + puVar3[1] + (uint)CARRY4(*puVar3,puVar3[2]) + iStack_2c + (uint)bVar4;
  uVar2 = puVar3[4] + puVar3[8];
  bVar4 = CARRY4(uVar2,uStack_28);
  uVar2 = uVar2 + uStack_28;
  uStack_28 = uVar2 + puVar3[6];
  iStack_24 = puVar3[7] +
              iStack_24 + puVar3[9] + puVar3[5] + (uint)CARRY4(puVar3[4],puVar3[8]) + (uint)bVar4 +
              (uint)CARRY4(uVar2,puVar3[6]);
  nsec_to_clock_t();
  seq_printf(param_1,"%s %lld\n",&DAT_c0748128);
  nsec_to_clock_t(uStack_28,iStack_24);
  seq_printf(param_1,"%s %lld\n","system");
  return 0;
}
