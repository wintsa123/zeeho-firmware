// 功能：功能未能确认；可见对 printk、ExclusiveAccess 的调用。
// 名称：orig_data_size_show
// 地址：0xc0593170
// 组件：Linux
// 反编译器：Ghidra 12.2

void orig_data_size_show(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  char *pcStack_20;
  uint uStack_1c;

  iVar4 = *(int *)(param_1 + 0x1a8);
  if (DAT_c0800d24 == '\0') {
    iVar2 = *(int *)(((uint)&pcStack_20 & 0xffffe000) + 0xc);
    pcStack_20 = "See zram documentation.";
    DAT_c0800d24 = '\x01';
    printk(&DAT_c076a1ac,*(undefined4 *)(iVar2 + 0x1e8),iVar2 + 0x30c,"orig_data_size");
  }
  puVar3 = (uint *)(iVar4 + 0x60);
  ExclusiveAccess(puVar3);
  uVar1 = *puVar3;
  uStack_1c = *(int *)(iVar4 + 100) << 0xc | uVar1 >> 0x14;
  pcStack_20 = (char *)(uVar1 << 0xc);
  scnprintf(param_3,0x1000,"%llu\n");
  return;
}
