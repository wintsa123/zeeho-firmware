// 功能：功能未能确认；SquashFS的创建路径（squashfs_decompressor_create），调用 kmem_cache_alloc、__mutex_init。
// 名称：squashfs_decompressor_create
// 地址：0xc04d507c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * squashfs_decompressor_create(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)&DAT_fffffff4;
  }
  else {
    puVar2 = (undefined4 *)(**(code **)*param_1)(param_1,param_2);
    *puVar1 = puVar2;
    if (puVar2 < (undefined4 *)0xfffff001) {
      kfree(param_2);
      __mutex_init(puVar1 + 1,"&stream->mutex",&DAT_c0845c18);
      return puVar1;
    }
  }
  kfree(puVar1);
  return puVar2;
}
