// 功能：输出 /proc/diskstats：遍历所有磁盘分区，打印主次设备号、名称及读写 IO 次数、合并数、扇区数、耗时等统计。
// 名称：diskstats_show
// 地址：0xc0524a08
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 diskstats_show(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [36];

  uStack_4c = 8;
  iStack_54 = 0;
  uStack_50 = 0;
  uStack_58 = param_2;
  while (iVar6 = disk_part_iter_next(&uStack_58), iVar6 != 0) {
    part_round_stats(0,iVar6);
    uVar15 = *(uint *)(iVar6 + 0x128);
    uVar1 = disk_name(param_2,*(undefined4 *)(iVar6 + 0x168),auStack_48);
    uVar11 = *(undefined4 *)(iVar6 + 0x184);
    uVar9 = *(undefined4 *)(iVar6 + 0x18c);
    uVar7 = *(undefined4 *)(iVar6 + 0x17c);
    uVar2 = jiffies_to_msecs(*(undefined4 *)(iVar6 + 0x194));
    uVar10 = *(undefined4 *)(iVar6 + 0x188);
    uVar8 = *(undefined4 *)(iVar6 + 400);
    uVar13 = *(undefined4 *)(iVar6 + 0x180);
    uVar3 = jiffies_to_msecs(*(undefined4 *)(iVar6 + 0x198));
    iVar14 = *(int *)(iVar6 + 0x174);
    iVar12 = *(int *)(iVar6 + 0x178);
    uVar4 = jiffies_to_msecs(*(undefined4 *)(iVar6 + 0x19c));
    uVar5 = jiffies_to_msecs(*(undefined4 *)(iVar6 + 0x1a0));
    seq_printf(param_1,"%4d %7d %s %lu %lu %lu %u %lu %lu %lu %u %u %u %u\n",uVar15 >> 0x14,
               uVar15 & 0xfffff,uVar1,uVar11,uVar9,uVar7,uVar2,uVar10,uVar8,uVar13,uVar3,
               iVar14 + iVar12,uVar4,uVar5);
  }
  if (iStack_54 != 0) {
    put_device(iStack_54 + 0x28);
  }
  return 0;
}
