// 功能：输出 zram 当前实际占用总内存，通过 zsmalloc 总页数换算。
// 名称：mem_used_total_show
// 地址：0xc059371c
// 组件：Linux
// 反编译器：Ghidra 12.2

void mem_used_total_show(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int *piVar5;
  char *pcStack_20;
  uint uStack_1c;

  piVar5 = *(int **)(param_1 + 0x1a8);
  if (DAT_c0800d24 == '\0') {
    iVar2 = *(int *)(((uint)&pcStack_20 & 0xffffe000) + 0xc);
    pcStack_20 = "See zram documentation.";
    DAT_c0800d24 = '\x01';
    printk(&DAT_c076a1ac,*(undefined4 *)(iVar2 + 0x1e8),iVar2 + 0x30c,"mem_used_total");
  }
  down_read(piVar5 + 3);
  pcVar3 = (char *)piVar5[0x22];
  uVar4 = piVar5[0x23];
  if (pcVar3 != (char *)0x0 || uVar4 != 0) {
    uVar1 = zs_get_total_pages(*(undefined4 *)(*piVar5 + 4));
    uVar4 = uVar1 >> 0x14;
    pcVar3 = (char *)(uVar1 << 0xc);
  }
  up_read(piVar5 + 3);
  pcStack_20 = pcVar3;
  uStack_1c = uVar4;
  scnprintf(param_3,0x1000,"%llu\n");
  return;
}
