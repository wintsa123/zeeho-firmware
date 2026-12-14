// 功能：设置 fifo 队列上限：仅当 qdisc ops 名称为 fifo 类（id 字符串含 fifo）时，分配 8 字节 TCA_FIFO_LIMIT 属性（类型 2、长度 8）填入新 limit，调用 ops->change 回调（+0x34）更新队列参数并释放临时属性，返回回调结果；非 fifo 返回 0，分配失败返回 -ENOMEM。
// 名称：fifo_set_limit
// 地址：0xc064231c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 fifo_set_limit(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(param_1 + 0x10);
  if ((((*(char *)(iVar2 + 9) == 'f') && (*(char *)(iVar2 + 10) == 'i')) &&
      (*(char *)(iVar2 + 0xb) == 'f')) && (*(char *)(iVar2 + 0xc) == 'o')) {
    puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
    if (puVar1 != (undefined4 *)0x0) {
      iVar2 = *(int *)(param_1 + 0x10);
      puVar1[1] = param_2;
      *puVar1 = 0x240008;
      uVar3 = (**(code **)(iVar2 + 0x34))(param_1,puVar1);
      kfree(puVar1);
      return uVar3;
    }
    uVar3 = 0xfffffff4;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
