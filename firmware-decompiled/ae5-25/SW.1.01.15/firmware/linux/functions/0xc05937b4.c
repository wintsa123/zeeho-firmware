// 功能：输出 zram 内存统计汇总，包括原始/压缩/占用字节、mem_limit、页数和对象数等 7 列数据。
// 名称：mm_stat_show
// 地址：0xc05937b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mm_stat_show(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 auStack_2c [2];

  piVar3 = *(int **)(param_1 + 0x1a8);
  __memzero(auStack_2c,4);
  down_read(piVar3 + 3);
  iVar4 = piVar3[0x22];
  uVar5 = piVar3[0x23];
  if (iVar4 != 0 || uVar5 != 0) {
    uVar2 = zs_get_total_pages(*(undefined4 *)(*piVar3 + 4));
    uVar5 = uVar2 >> 0x14;
    iVar4 = uVar2 << 0xc;
    zs_pool_stats(*(undefined4 *)(*piVar3 + 4),auStack_2c);
  }
  ExclusiveAccess(piVar3 + 0x18);
  uVar2 = piVar3[0x18];
  ExclusiveAccess(piVar3 + 8);
  ExclusiveAccess(piVar3 + 0x16);
  uVar1 = scnprintf(param_3,0x1000,"%8llu %8llu %8llu %8lu %8ld %8llu %8lu\n",piVar3[6] << 0xc,
                    uVar2 << 0xc,piVar3[0x19] << 0xc | uVar2 >> 0x14,piVar3[8],piVar3[9],iVar4,uVar5
                    ,piVar3[6] << 0xc,piVar3[0x1a] << 0xc,piVar3[0x16],piVar3[0x17],auStack_2c[0]);
  up_read(piVar3 + 3);
  return uVar1;
}
