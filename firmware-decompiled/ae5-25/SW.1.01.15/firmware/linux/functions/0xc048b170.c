// 功能：批量销毁链表中的 slab：逐项摘链、重置链表项后交给 slab_destroy 释放
// 名称：slabs_destroy
// 地址：0xc048b170
// 组件：Linux
// 反编译器：Ghidra 12.2

void slabs_destroy(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar1 = (undefined4 *)*param_2;
  puVar2 = *(undefined4 **)*param_2;
  while (param_2 != puVar1) {
    puVar3 = (undefined4 *)puVar1[1];
    puVar2[1] = puVar3;
    *puVar3 = puVar2;
    *puVar1 = 0x100;
    puVar1[1] = 0x200;
    slab_destroy(param_1);
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  }
  return;
}
