// 功能：取消待应用的编辑并释放编辑结构，同时 kfree 已分配但尚未挂接的新节点。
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
