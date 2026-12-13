// 功能：复制 fs_struct。
// 名称：copy_fs_struct
// 地址：0xc04ae8fc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * copy_fs_struct(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c0837ba4,0x24000c0,param_3,&DAT_c0837ba4,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 8);
    puVar1[1] = 0;
    *puVar1 = 1;
    puVar1[2] = uVar2;
    puVar1[3] = 0;
    uVar2 = *(undefined4 *)(param_1 + 0x14);
    puVar1[4] = *(undefined4 *)(param_1 + 0x10);
    puVar1[5] = uVar2;
    path_get(puVar1 + 4);
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    puVar1[6] = *(undefined4 *)(param_1 + 0x18);
    puVar1[7] = uVar2;
    path_get(puVar1 + 6);
  }
  return puVar1;
}
