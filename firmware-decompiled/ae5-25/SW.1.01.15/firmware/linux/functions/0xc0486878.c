// 功能：功能未能确认；可见循环处理逻辑。
// 名称：total_swapcache_pages
// 地址：0xc0486878
// 组件：Linux
// 反编译器：Ghidra 12.2

int total_swapcache_pages(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;

  puVar3 = (undefined4 *)&UNK_c0818e90;
  iVar2 = 0;
  do {
    piVar1 = puVar3 + 8;
    puVar3 = puVar3 + 0x11;
    iVar2 = iVar2 + *piVar1;
  } while (puVar3 != &DAT_c0819688);
  return iVar2;
}
