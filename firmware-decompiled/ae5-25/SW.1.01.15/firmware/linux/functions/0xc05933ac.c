// 功能：功能未能确认；可见对 printk、ExclusiveAccess 的调用。
// 名称：failed_reads_show
// 地址：0xc05933ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void failed_reads_show(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcStack_20;
  undefined4 uStack_1c;

  iVar3 = *(int *)(param_1 + 0x1a8);
  if (DAT_c0800d24 == '\0') {
    iVar1 = *(int *)(((uint)&pcStack_20 & 0xffffe000) + 0xc);
    pcStack_20 = "See zram documentation.";
    DAT_c0800d24 = '\x01';
    printk(&DAT_c076a1ac,*(undefined4 *)(iVar1 + 0x1e8),iVar1 + 0x30c,"failed_reads");
  }
  puVar2 = (undefined4 *)(iVar3 + 0x38);
  ExclusiveAccess(puVar2);
  pcStack_20 = (char *)*puVar2;
  uStack_1c = *(undefined4 *)(iVar3 + 0x3c);
  scnprintf(param_3,0x1000,"%llu\n");
  return;
}
