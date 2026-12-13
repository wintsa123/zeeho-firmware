// 功能：功能未能确认；可见对 __d_alloc 的调用。
// 名称：d_alloc
// 地址：0xc04a1738
// 组件：Linux
// 反编译器：Ghidra 12.2

void d_alloc(uint param_1)

{
  uint *puVar1;
  uint uVar2;

  puVar1 = (uint *)__d_alloc(*(undefined4 *)(param_1 + 0x5c));
  if (puVar1 != (uint *)0x0) {
    *puVar1 = *puVar1 | 0x80;
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
    puVar1[4] = param_1;
    uVar2 = *(uint *)(param_1 + 0x78);
    *(uint **)(uVar2 + 4) = puVar1 + 0x1c;
    puVar1[0x1c] = uVar2;
    puVar1[0x1d] = param_1 + 0x78;
    *(uint **)(param_1 + 0x78) = puVar1 + 0x1c;
  }
  return;
}
