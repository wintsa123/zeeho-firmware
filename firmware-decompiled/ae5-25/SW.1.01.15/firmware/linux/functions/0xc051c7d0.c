// 功能：功能未能确认；块设备的入队路径（__blk_queue_init_tags），调用 kmem_cache_alloc、init_tag_map。
// 名称：__blk_queue_init_tags
// 地址：0xc051c7d0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __blk_queue_init_tags
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x2080020,param_3,0xc0842494,param_4);
  if ((iVar1 == 0) || (iVar2 = init_tag_map(param_1,iVar1,param_2), iVar2 != 0)) {
    kfree(iVar1);
    return 0;
  }
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  *(undefined4 *)(iVar1 + 0x18) = param_3;
  *(undefined4 *)(iVar1 + 0x14) = 1;
  return iVar1;
}
