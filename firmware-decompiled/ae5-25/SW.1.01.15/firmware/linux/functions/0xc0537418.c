// 功能：功能未能确认；可见对 __reg_op 的调用。
// 名称：bitmap_allocate_region
// 地址：0xc0537418
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 bitmap_allocate_region(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;

  iVar1 = __reg_op();
  if (iVar1 == 0) {
    return 0xfffffff0;
  }
  iVar1 = 1 << (param_3 & 0xff);
  uVar2 = iVar1 + 0x1f;
  if (0x1f < iVar1) {
    iVar1 = 0x20;
  }
  uVar2 = uVar2 >> 5;
  if (uVar2 != 0) {
    puVar3 = (uint *)(param_1 + (param_2 >> 5) * 4);
    do {
      puVar4 = puVar3 + 1;
      *puVar3 = *puVar3 | (2 << (iVar1 - 1U & 0xff)) + -1 << (param_2 & 0x1f);
      puVar3 = puVar4;
    } while (puVar4 != (uint *)(param_1 + (uVar2 + (param_2 >> 5)) * 4));
  }
  return 0;
}
