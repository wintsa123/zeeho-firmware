// 功能：功能未能确认；可见对 printk、ExclusiveAccess 的调用。
// 名称：zero_pages_show
// 地址：0xc05931ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void zero_pages_show(int param_1,undefined4 param_2,undefined4 param_3)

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
    printk(&DAT_c076a1ac,*(undefined4 *)(iVar1 + 0x1e8),iVar1 + 0x30c,"zero_pages");
  }
  puVar2 = (undefined4 *)(iVar3 + 0x58);
  ExclusiveAccess(puVar2);
  pcStack_20 = (char *)*puVar2;
  uStack_1c = *(undefined4 *)(iVar3 + 0x5c);
  scnprintf(param_3,0x1000,"%llu\n");
  return;
}
