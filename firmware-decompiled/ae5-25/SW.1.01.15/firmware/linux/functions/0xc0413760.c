// 功能：功能未能确认；可见对 __get_free_pages、__memzero 的调用。
// 名称：pgd_alloc
// 地址：0xc0413760
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * pgd_alloc(undefined4 param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 in_cr0;
  undefined4 in_cr1;

  puVar1 = (uint *)__get_free_pages(0x24000c0,2);
  if (puVar1 == (uint *)0x0) {
    return (uint *)0x0;
  }
  __memzero(puVar1,0x2fc0);
  mmiocpy(puVar1 + 0xbf0,(void *)0xc0406fc0,0x1040);
  (*DAT_c078d01c)(puVar1,0x4000);
  iVar3 = coprocessor_movefromRt(0xf,0,0,in_cr1,in_cr0);
  if (iVar3 << 0x12 < 0) {
    return puVar1;
  }
  uVar2 = *puVar1;
  if (uVar2 == 0) {
    iVar3 = __pte_alloc(param_1,puVar1);
    if (iVar3 != 0) goto LAB_c041380a;
    uVar2 = *puVar1;
  }
  iVar3 = (uVar2 & 0xfffff000) + 0x7f000000;
  if (iVar3 != 0) {
    *puVar1 = uVar2 & 0xfffffe1f | 0x60;
    uVar4 = _DAT_c0404000 & 0xfffff000;
    (*DAT_c078d024)(iVar3,*(undefined4 *)(uVar4 + 0x7f000000),0);
    (*DAT_c078d024)((uVar2 & 0xfffff000) + 0x7f000004,*(undefined4 *)(uVar4 + 0x7f000004),0);
    return puVar1;
  }
LAB_c041380a:
  free_pages(puVar1,2);
  return (uint *)0x0;
}
