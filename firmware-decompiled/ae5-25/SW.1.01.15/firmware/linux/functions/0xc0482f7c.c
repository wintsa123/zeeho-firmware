// 功能：功能未能确认；可见对 __purge_vmap_area_lazy 的调用。
// 名称：vm_unmap_aliases
// 地址：0xc0482f7c
// 组件：Linux
// 反编译器：Ghidra 12.2

void vm_unmap_aliases(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uStack_20;
  uint auStack_1c [2];

  uVar3 = 0;
  uStack_20 = 0xffffffff;
  auStack_1c[0] = 0;
  puVar1 = DAT_c0818c90;
  if (DAT_c0800974 != '\0') {
    for (; (undefined4 **)puVar1 != &DAT_c0818c90; puVar1 = (undefined4 *)*puVar1) {
      if (puVar1[-3] != 0) {
        uVar3 = 1;
        uVar4 = *(int *)puVar1[-5] + puVar1[-1] * 0x1000;
        uVar2 = *(int *)puVar1[-5] + puVar1[-2] * 0x1000;
        if (auStack_1c[0] < uVar4) {
          auStack_1c[0] = uVar4;
        }
        if (uStack_20 <= uVar2) {
          uVar2 = uStack_20;
        }
        uStack_20 = uVar2;
      }
    }
    __purge_vmap_area_lazy(&uStack_20,auStack_1c,1,uVar3);
  }
  return;
}
