// 功能：暂停哈希表遍历：若当前桶表还有后续元素则把 walker 节点重新挂回链表并记录位置，否则清空 tbl 指针并标记遍历结束。
// 名称：rhashtable_walk_stop
// 地址：0xc053ca04
// 组件：Linux
// 反编译器：Ghidra 12.2

void rhashtable_walk_stop(int param_1)

{
  uint *puVar1;
  uint uVar2;

  puVar1 = *(uint **)(param_1 + 0x14);
  if (puVar1 != (uint *)0x0) {
    if (puVar1[1] < *puVar1) {
      uVar2 = puVar1[5];
      *(uint *)(uVar2 + 4) = param_1 + 0xcU;
      *(uint *)(param_1 + 0xc) = uVar2;
      *(uint **)(param_1 + 0x10) = puVar1 + 5;
      puVar1[5] = param_1 + 0xcU;
      *(undefined4 *)(param_1 + 4) = 0;
      return;
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}
