// 功能：分配 qdisc 类散列表桶数组：元素数不超过 1024 时用 kmalloc 分配，否则按所需页数用 get_free_pages 分配，并清零全部桶指针。
// 名称：qdisc_class_hash_alloc
// 地址：0xc063e91c
// 组件：Linux
// 反编译器：Ghidra 12.2

void qdisc_class_hash_alloc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;
  uint uVar4;

  uVar4 = param_1 * 4;
  if (uVar4 < 0x1001) {
    puVar1 = (undefined4 *)__kmalloc(uVar4,0x24000c0);
  }
  else {
    puVar1 = (undefined4 *)
             __get_free_pages(0x24000c0,0x20 - LZCOUNT(uVar4 - 1 >> 0xc),param_3,param_4,param_4);
  }
  if ((puVar1 != (undefined4 *)0x0) && (puVar2 = puVar1, param_1 != 0)) {
    do {
      puVar3 = puVar2 + 1;
      *puVar2 = 0;
      puVar2 = puVar3;
    } while (puVar3 != puVar1 + param_1);
  }
  return;
}
