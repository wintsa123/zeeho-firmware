// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：__free_page_frag
// 地址：0xc0466090
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __free_page_frag(int param_1)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;

  puVar2 = (uint *)(_DAT_c08424f8 + (param_1 + 0x40000000U >> 0xc) * 0x20);
  if ((int)(puVar2[5] << 0x1f) < 0) {
    puVar2 = (uint *)(puVar2[5] - 1);
  }
  puVar4 = puVar2 + 4;
  HintPreloadData(puVar4);
  do {
    ExclusiveAccess(puVar4);
    uVar3 = *puVar4;
    bVar1 = (bool)hasExclusiveAccess(puVar4);
  } while (!bVar1);
  *puVar4 = uVar3 - 1;
  if (uVar3 - 1 != 0) {
    return;
  }
  uVar3 = (*puVar2 & 0x7fff) >> 0xe;
  if ((int)(*puVar2 << 0x11) < 0) {
    uVar3 = (uint)*(ushort *)((int)puVar2 + 0x3a);
  }
  __free_pages_ok(puVar2,uVar3);
  return;
}
