// 功能：统计全部块设备页缓存页数：遍历块设备 inode 链表 DAT_c0819ad8，逐个累加 inode 地址空间的 nrpages（mapping+0x20），返回总页数
// 名称：nr_blockdev_pages
// 地址：0xc04b40ec
// 组件：Linux
// 反编译器：Ghidra 12.2

int nr_blockdev_pages(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;

  if ((undefined4 **)DAT_c0819ad8 == &DAT_c0819ad8) {
    return 0;
  }
  iVar2 = 0;
  puVar3 = DAT_c0819ad8;
  do {
    piVar1 = puVar3 + -0x12;
    puVar3 = (undefined4 *)*puVar3;
    iVar2 = iVar2 + *(int *)(*(int *)(*piVar1 + 0x20) + 0x20);
  } while ((undefined4 **)puVar3 != &DAT_c0819ad8);
  return iVar2;
}
