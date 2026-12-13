// 功能：功能未能确认；可见对 kfree 的调用。
// 名称：assoc_array_cancel_edit
// 地址：0xc053f028
// 组件：Linux
// 反编译器：Ghidra 12.2

void assoc_array_cancel_edit(int param_1)

{
  uint *puVar2;
  uint *puVar1;

  puVar1 = (uint *)(param_1 + 0x20);
  do {
    puVar2 = puVar1 + 1;
    if (*puVar1 != 0) {
      kfree(*puVar1 & 0xfffffffc);
    }
    puVar1 = puVar2;
  } while ((uint *)(param_1 + 0x2c) != puVar2);
  kfree(param_1);
  return;
}
