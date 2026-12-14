// 功能：动态创建 loop 设备：分配 lo 结构、分配 idr 编号、建立 tag set/请求队列/磁盘并注册 loopN 设备。
// 名称：loop_add
// 地址：0xc05922e4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint loop_add(int *param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint *puVar5;

  puVar1 = (uint *)kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
  if (puVar1 == (uint *)0x0) {
    return 0xfffffff4;
  }
  puVar1[0x3b] = 0;
  if (param_2 < 0) {
    uVar2 = idr_alloc(&DAT_c0849818,puVar1,0,0,0x24000c0);
  }
  else {
    uVar2 = idr_alloc(&DAT_c0849818,puVar1,param_2,param_2 + 1,0x24000c0);
    if (uVar2 == 0xffffffe4) {
      uVar3 = 0xffffffef;
      goto LAB_c0592382;
    }
  }
  uVar3 = uVar2;
  if (-1 < (int)uVar2) {
    puVar5 = puVar1 + 0x49;
    puVar1[0x52] = (uint)puVar1;
    puVar1[0x4a] = (uint)&DAT_c0821ed8;
    puVar1[0x4b] = 1;
    puVar1[0x4c] = 0x80;
    puVar1[0x4e] = 0x48;
    puVar1[0x4f] = 0xffffffff;
    puVar1[0x51] = 5;
    uVar3 = blk_mq_alloc_tag_set(puVar5);
    if (uVar3 == 0) {
      uVar3 = blk_mq_init_queue(puVar5);
      puVar1[0x48] = uVar3;
      if ((uVar3 != 0) && (uVar3 < 0xfffff001)) {
        *(uint **)(uVar3 + 0x200) = puVar1;
        uVar3 = _DAT_c0849834 & 0xff;
        *(uint *)(puVar1[0x48] + 0x204) = *(uint *)(puVar1[0x48] + 0x204) | 0x100;
        puVar4 = (undefined4 *)alloc_disk(1 << uVar3);
        puVar1[0x59] = (uint)puVar4;
        if (puVar4 != (undefined4 *)0x0) {
          if (_DAT_c0849834 == 0) {
            uVar3 = puVar4[0x85] | 0x200;
          }
          else {
            uVar3 = puVar4[0x85];
          }
          puVar4[0x85] = uVar3 | 0x40;
          __mutex_init(puVar1 + 0x3c,"&lo->lo_ctl_mutex",&DAT_c0849850);
          uVar3 = _DAT_c0849834;
          *puVar1 = uVar2;
          puVar1[1] = 0;
          puVar4[0x82] = &DAT_c06eecbc;
          *puVar4 = 7;
          puVar4[1] = uVar2 << (uVar3 & 0xff);
          puVar4[0x84] = puVar1;
          puVar4[0x83] = puVar1[0x48];
          sprintf((char *)(puVar4 + 3),"loop%d",uVar2);
          device_add_disk(0,puVar4);
          uVar2 = *puVar1;
          *param_1 = (int)puVar1;
          return uVar2;
        }
        uVar3 = 0xfffffff4;
        blk_cleanup_queue(puVar1[0x48]);
      }
      blk_mq_free_tag_set(puVar5);
      idr_remove(&DAT_c0849818,uVar2);
    }
    else {
      idr_remove(&DAT_c0849818,uVar2);
    }
  }
LAB_c0592382:
  kfree(puVar1);
  return uVar3;
}
