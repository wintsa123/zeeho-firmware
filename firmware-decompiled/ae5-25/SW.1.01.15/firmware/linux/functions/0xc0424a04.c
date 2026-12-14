// 功能：获取或分配指定 uid 的 user_struct：哈希查找，未命中则分配、初始化 uid 与计数、插入 uid 哈希桶，并处理并发重复分配。
// 名称：alloc_uid
// 地址：0xc0424a04
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * alloc_uid(uint param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;

  uVar5 = param_1 + (param_1 >> 7) & 0x7f;
  puVar4 = &DAT_c0838174 + uVar5 * 4;
  disableIRQinterrupts();
  puVar1 = (undefined4 *)uid_hash_find(param_1,puVar4);
  enableIRQinterrupts();
  if ((puVar1 != (undefined4 *)0x0) ||
     (puVar2 = (undefined4 *)kmem_cache_alloc(_DAT_c0838170,0x24080c0), puVar2 == (undefined4 *)0x0)
     ) {
    return puVar1;
  }
  puVar2[0xd] = param_1;
  *puVar2 = 1;
  disableIRQinterrupts();
  puVar1 = (undefined4 *)uid_hash_find(param_1,puVar4);
  if (puVar1 == (undefined4 *)0x0) {
    iVar3 = *(int *)(&DAT_c0838174 + uVar5 * 4);
    puVar2[0xb] = iVar3;
    if (iVar3 != 0) {
      *(undefined4 **)(iVar3 + 4) = puVar2 + 0xb;
    }
    *(undefined4 **)(&DAT_c0838174 + uVar5 * 4) = puVar2 + 0xb;
    puVar2[0xc] = puVar4;
  }
  else {
    key_put(puVar2[9]);
    key_put(puVar2[10]);
    kmem_cache_free(_DAT_c0838170,puVar2);
    puVar2 = puVar1;
  }
  enableIRQinterrupts();
  return puVar2;
}
