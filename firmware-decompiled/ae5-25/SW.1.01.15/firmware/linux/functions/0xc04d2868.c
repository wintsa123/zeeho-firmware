// 功能：功能未能确认；可见对 kmem_cache_alloc、printk 的调用。
// 名称：squashfs_cache_init
// 地址：0xc04d2868
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * squashfs_cache_init(undefined4 param_1,uint param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (puVar1 == (undefined4 *)0x0) {
    printk(&DAT_c075846c,param_1);
    return (undefined4 *)0x0;
  }
  if ((int)((ulonglong)param_2 * 0x38 >> 0x20) == 0) {
    iVar2 = __kmalloc(param_2 * 0x38,0x24080c0,(int)((ulonglong)param_2 * 0x38));
    puVar1[10] = iVar2;
    if (iVar2 != 0) {
      iVar2 = param_3 >> 0xc;
      if (iVar2 == 0) {
        iVar2 = 1;
      }
      puVar1[7] = iVar2;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[5] = param_2;
      puVar1[1] = param_2;
      puVar1[6] = param_3;
      *puVar1 = param_1;
      puVar1[4] = 0;
      __init_waitqueue_head(puVar1 + 8,"&cache->wait_queue",&DAT_c0845c14);
      if ((int)param_2 < 1) {
        return puVar1;
      }
      iVar2 = 0;
      uVar8 = 0;
      while( true ) {
        puVar7 = (undefined4 *)(puVar1[10] + iVar2);
        __init_waitqueue_head(puVar7 + 9,"&cache->entry[i].wait_queue",&DAT_c0845c14);
        puVar7[0xb] = puVar1;
        *puVar7 = 0xffffffff;
        puVar7[1] = 0xffffffff;
        if ((uint)puVar1[7] >> 0x1e != 0) break;
        iVar3 = __kmalloc(puVar1[7] << 2,0x24080c0);
        puVar7[0xc] = iVar3;
        if (iVar3 == 0) goto LAB_c04d29cc;
        iVar5 = puVar1[7];
        if (0 < iVar5) {
          iVar6 = 0;
          do {
            uVar4 = kmem_cache_alloc(_DAT_c08424c4,0x24000c0);
            *(undefined4 *)(iVar3 + iVar6 * 4) = uVar4;
            iVar3 = puVar7[0xc];
            iVar5 = iVar6 * 4;
            iVar6 = iVar6 + 1;
            if (*(int *)(iVar3 + iVar5) == 0) {
              printk(&DAT_c0758504,param_1);
              goto LAB_c04d29be;
            }
            iVar5 = puVar1[7];
          } while (iVar6 < iVar5);
        }
        iVar3 = squashfs_page_actor_init(iVar3,iVar5,0);
        puVar7[0xd] = iVar3;
        if (iVar3 == 0) goto LAB_c04d29cc;
        uVar8 = uVar8 + 1;
        iVar2 = iVar2 + 0x38;
        if (param_2 == uVar8) {
          return puVar1;
        }
      }
      puVar7[0xc] = 0;
LAB_c04d29cc:
      printk(&DAT_c07584cc,param_1);
      goto LAB_c04d29be;
    }
  }
  else {
    puVar1[10] = 0;
  }
  printk(&DAT_c075846c,param_1);
LAB_c04d29be:
  squashfs_cache_delete_part_0(puVar1);
  return (undefined4 *)0x0;
}
