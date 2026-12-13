// 功能：功能未能确认；可见对 first_online_pgdat、next_online_pgdat 的调用。
// 名称：calculate_totalreserve_pages
// 地址：0xc04654a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void calculate_totalreserve_pages(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  iVar1 = first_online_pgdat();
  if (iVar1 == 0) {
    DAT_c08008e8 = iVar1;
    return;
  }
  iVar4 = 0;
  do {
    uVar3 = *(uint *)(iVar1 + 0x2e8);
    iVar5 = *(int *)(iVar1 + 0x10);
    if (*(int *)(iVar1 + 0x10) < *(int *)(iVar1 + 0x14)) {
      iVar5 = *(int *)(iVar1 + 0x14);
    }
    uVar2 = *(uint *)(iVar1 + 8);
    if (-1 < *(int *)(iVar1 + 0x2f4)) {
      uVar3 = uVar3 + *(int *)(iVar1 + 0x2f4);
    }
    if (-1 < iVar5) {
      uVar2 = uVar2 + iVar5;
    }
    if (*(uint *)(iVar1 + 0x308) <= uVar3) {
      uVar3 = *(uint *)(iVar1 + 0x308);
    }
    if (*(uint *)(iVar1 + 0x28) < uVar2) {
      uVar2 = *(uint *)(iVar1 + 0x28);
    }
    *(uint *)(iVar1 + 0x624) = uVar3 + uVar2;
    iVar4 = iVar4 + uVar3 + uVar2;
    iVar1 = next_online_pgdat();
  } while (iVar1 != 0);
  DAT_c08008e8 = iVar4;
  return;
}
