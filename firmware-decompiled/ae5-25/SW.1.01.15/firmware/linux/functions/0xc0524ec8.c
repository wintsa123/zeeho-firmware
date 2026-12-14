// 功能：注册磁盘到设备模型：分配 devt、初始化事件定时器/工作与 bdi 注册、命名并 device_add、kobj_map、创建 holders/slaves 链接、添加分区并发送 uevent。
// 名称：device_add_disk
// 地址：0xc0524ec8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void device_add_disk(uint param_1,uint *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint uStack_34;
  uint *puStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  if ((param_2[2] == 0) ||
     (((*param_2 == 0 && (param_2[1] == 0)) &&
      (warn_slowpath_null("block/genhd.c",0x253), param_2[2] == 0)))) {
    uVar5 = param_2[0x85];
    if ((int)(uVar5 << 0x19) < 0) goto LAB_c0524ee6;
    warn_slowpath_null("block/genhd.c",0x254);
  }
  uVar5 = param_2[0x85];
LAB_c0524ee6:
  param_2[0x85] = uVar5 | 0x10;
  iVar2 = blk_alloc_devt(param_2 + 0x10,&uStack_34);
  if (iVar2 != 0) {
    warn_slowpath_null("block/genhd.c",0x25a);
    return;
  }
  param_2[1] = uStack_34 & 0xfffff;
  param_2[0x5a] = uStack_34;
  *param_2 = uStack_34 >> 0x14;
  if (*(int *)(param_2[0x82] + 0x18) != 0) {
    uVar5 = kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
    if (uVar5 == 0) {
      printk(&DAT_c0760d24,param_2 + 3);
    }
    else {
      *(uint **)(uVar5 + 8) = param_2;
      *(uint *)uVar5 = uVar5;
      *(uint *)(uVar5 + 4) = uVar5;
      __mutex_init(uVar5 + 0xc,"&ev->block_mutex",&DAT_c0847f50);
      *(uint *)(uVar5 + 0x2c) = uVar5 + 0x2c;
      *(undefined4 *)(uVar5 + 0x18) = 1;
      *(uint *)(uVar5 + 0x30) = uVar5 + 0x2c;
      *(undefined4 *)(uVar5 + 0x24) = 0xffffffff;
      *(undefined4 *)(uVar5 + 0x34) = 0xc05246e9;
      *(undefined4 *)(uVar5 + 0x28) = 0xffffffe0;
      init_timer_key(uVar5 + 0x38,0x200000,0,0);
      param_2[0x89] = uVar5;
      *(undefined4 *)(uVar5 + 0x44) = 0xc042c781;
      *(uint *)(uVar5 + 0x48) = uVar5 + 0x28;
    }
  }
  puVar7 = param_2 + 0x1a;
  uVar5 = param_2[0x83];
  bdi_register_owner(uVar5 + 200,puVar7);
  kobj_map(_DAT_c0847f2c,param_2[0x5a],param_2[2],0,0xc052428d,0xc0524b29,param_2);
  param_2[0x1a] = param_1;
  dev_set_name(puVar7,"%s",param_2 + 3);
  puVar8 = param_2 + 0x1c;
  *(byte *)(param_2 + 0x24) = (byte)param_2[0x24] | 0x10;
  iVar2 = device_add(puVar7);
  if (iVar2 == 0) {
    iVar2 = sysfs_create_link(_DAT_c0847f34,puVar8,param_2[0x1c]);
    if (iVar2 == 0) {
      pm_runtime_set_memalloc_noio(puVar7,1);
      uVar3 = kobject_create_and_add("holders",puVar8);
      param_2[0x68] = uVar3;
      uVar3 = kobject_create_and_add("slaves",puVar8);
      param_2[0x86] = uVar3;
      if ((((int)(param_2[0x85] << 0x19) < 0) || (1 < (int)param_2[2])) &&
         (((param_2[0x85] & 0x200) == 0 &&
          ((param_2[0x12] != 0 || param_2[0x13] != 0 && (iVar2 = bdget_disk(param_2,0), iVar2 != 0))
          )))) {
        *(undefined4 *)(iVar2 + 0x44) = 1;
        iVar4 = blkdev_get(iVar2,1,0);
        if (-1 < iVar4) {
          blkdev_put(iVar2,1);
        }
      }
      *(byte *)(param_2 + 0x24) = (byte)param_2[0x24] & 0xef;
      kobject_uevent(puVar8,0);
      iStack_2c = 0;
      uStack_28 = 1;
      uStack_24 = 0;
      puStack_30 = param_2;
      while( true ) {
        iVar2 = disk_part_iter_next(&puStack_30);
        if (iVar2 == 0) break;
        kobject_uevent(iVar2 + 0x30,0);
      }
      if (iStack_2c != 0) {
        put_device(iStack_2c + 0x28);
      }
    }
    else {
      device_del(puVar7);
    }
  }
  blk_register_queue(param_2);
  iVar2 = blk_get_queue(param_2[0x83]);
  if ((iVar2 == 0) && (DAT_c08347bd == '\0')) {
    DAT_c08347bd = '\x01';
    warn_slowpath_null("block/genhd.c",0x274);
  }
  iVar2 = sysfs_create_link(puVar8,*(int *)(uVar5 + 0x1d4) + 8,&DAT_c0753250);
  if (iVar2 != 0) {
    warn_slowpath_null("block/genhd.c",0x278);
  }
  if (param_2[0x89] != 0) {
    iVar2 = sysfs_create_files(puVar8,&DAT_c081c8f4);
    if (iVar2 < 0) {
      printk(&DAT_c0760d64,param_2 + 3);
    }
    mutex_lock(&DAT_c081c904);
    puVar1 = DAT_c081c914;
    puVar6 = (undefined4 *)param_2[0x89];
    DAT_c081c914 = puVar6;
    *puVar6 = &DAT_c081c910;
    puVar6[1] = puVar1;
    *puVar1 = puVar6;
    mutex_unlock(&DAT_c081c904);
    __disk_unblock_events(param_2,1);
  }
  return;
}
