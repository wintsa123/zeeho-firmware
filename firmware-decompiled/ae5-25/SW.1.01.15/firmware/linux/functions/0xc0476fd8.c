// 功能：释放隔离出的空闲页链表：逐个 __free_pages 并更新计数。
// 名称：release_freepages
// 地址：0xc0476fd8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint release_freepages(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;

  puVar2 = (undefined4 *)*param_1;
  if (param_1 == puVar2) {
    return 0;
  }
  uVar4 = 0;
  puVar5 = (undefined4 *)*puVar2;
  do {
    puVar3 = puVar5;
    puVar5 = (undefined4 *)puVar2[1];
    uVar1 = (int)(puVar2 + -5) - _DAT_c08424f8 >> 5;
    puVar3[1] = puVar5;
    *puVar5 = puVar3;
    *puVar2 = 0x100;
    if (uVar4 < uVar1) {
      uVar4 = uVar1;
    }
    puVar2[1] = 0x200;
    __free_pages(puVar2 + -5,0);
    puVar5 = (undefined4 *)*puVar3;
    puVar2 = puVar3;
  } while (puVar3 != param_1);
  return uVar4;
}
