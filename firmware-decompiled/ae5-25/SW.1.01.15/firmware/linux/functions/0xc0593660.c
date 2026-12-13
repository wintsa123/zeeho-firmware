// 功能：功能未能确认；可见对 printk、down_read 的调用。
// 名称：mem_limit_show
// 地址：0xc0593660
// 组件：Linux
// 反编译器：Ghidra 12.2

void mem_limit_show(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char *pcStack_20;
  uint uStack_1c;

  iVar3 = *(int *)(param_1 + 0x1a8);
  if (DAT_c0800d24 == '\0') {
    iVar1 = *(int *)(((uint)&pcStack_20 & 0xffffe000) + 0xc);
    pcStack_20 = "See zram documentation.";
    DAT_c0800d24 = '\x01';
    printk(&DAT_c076a1ac,*(undefined4 *)(iVar1 + 0x1e8),iVar1 + 0x30c,"mem_limit");
  }
  iVar1 = iVar3 + 0xc;
  down_read(iVar1);
  uVar2 = *(uint *)(iVar3 + 0x18);
  up_read(iVar1);
  pcStack_20 = (char *)(uVar2 << 0xc);
  uStack_1c = uVar2 >> 0x14;
  scnprintf(param_3,0x1000,"%llu\n");
  return;
}
