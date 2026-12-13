// 功能：功能未能确认；可见对 kmem_cache_alloc、shmem_parse_options 的调用。
// 名称：shmem_fill_super
// 地址：0xc04711a0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 shmem_fill_super(int param_1,undefined4 param_2)

{
  uint *puVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 auStack_20 [3];

  puVar1 = (uint *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (puVar1 == (uint *)0x0) {
    return 0xfffffff4;
  }
  *(undefined2 *)(puVar1 + 6) = 0x3ff;
  uVar5 = *(uint *)(param_1 + 0x34);
  puVar1[7] = *(uint *)(*(int *)(*(int *)(((uint)auStack_20 & 0xffffe000) + 0xc) + 0x308) + 0x1c);
  uVar4 = *(uint *)(*(int *)(*(int *)(((uint)auStack_20 & 0xffffe000) + 0xc) + 0x308) + 0x20);
  *(uint **)(param_1 + 600) = puVar1;
  puVar1[8] = uVar4;
  uVar4 = DAT_c08008e4;
  if ((uVar5 & 0x400000) == 0) {
    uVar5 = DAT_c08008e4 >> 1;
    *puVar1 = uVar5;
    if (uVar5 <= uVar4) {
      uVar4 = uVar5;
    }
    puVar1[4] = uVar4;
    iVar2 = shmem_parse_options(param_2,puVar1,0);
    if (iVar2 != 0) {
      uVar6 = 0xffffffea;
      goto LAB_c047128c;
    }
    uVar5 = *(uint *)(param_1 + 0x34);
    uVar3 = (ushort)puVar1[6] | 0x4000;
  }
  else {
    uVar5 = uVar5 | 0x80000000;
    uVar3 = 0x43ff;
  }
  uVar4 = puVar1[4];
  *(undefined **)(param_1 + 0x30) = &DAT_c06d1900;
  *(uint *)(param_1 + 0x34) = uVar5 | 0x10010000;
  *(undefined **)(param_1 + 0x24) = &DAT_c06d1924;
  puVar1[5] = uVar4;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[10] = (uint)(puVar1 + 10);
  puVar1[0xb] = (uint)(puVar1 + 10);
  *(undefined ***)(param_1 + 0x58) = &PTR_PTR_c081899c;
  *(undefined1 *)(param_1 + 0xc) = 0xc;
  *(undefined4 *)(param_1 + 0x18) = 0xfffff000;
  *(undefined4 *)(param_1 + 0x1c) = 0xfff;
  *(undefined4 *)(param_1 + 0x3c) = 0x1021994;
  *(undefined4 *)(param_1 + 0x10) = 0x1000;
  *(undefined4 *)(param_1 + 0x264) = 1;
  auStack_20[0] = 0x200000;
  iVar2 = shmem_get_inode(param_1,0,uVar3);
  if (iVar2 != 0) {
    *(uint *)(iVar2 + 4) = puVar1[7];
    *(uint *)(iVar2 + 8) = puVar1[8];
    iVar2 = d_make_root();
    *(int *)(param_1 + 0x40) = iVar2;
    if (iVar2 != 0) {
      return 0;
    }
  }
  uVar6 = 0xfffffff4;
LAB_c047128c:
  kfree(*(undefined4 *)(param_1 + 600));
  *(undefined4 *)(param_1 + 600) = 0;
  return uVar6;
}
