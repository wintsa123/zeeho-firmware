// 功能：功能未能确认；可见对 __free_pages 的调用。
// 名称：bio_free_pages
// 地址：0xc051714c
// 组件：Linux
// 反编译器：Ghidra 12.2

void bio_free_pages(int param_1)

{
  undefined4 *puVar1;
  int iVar2;

  if (*(short *)(param_1 + 0x50) != 0) {
    iVar2 = 0;
    puVar1 = *(undefined4 **)(param_1 + 0x58);
    do {
      __free_pages(*puVar1,0);
      iVar2 = iVar2 + 1;
      puVar1 = puVar1 + 3;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x50));
  }
  return;
}
