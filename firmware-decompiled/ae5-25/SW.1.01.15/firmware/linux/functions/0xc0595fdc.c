// 功能：功能未能确认；SCSI的分配路径（scsi_host_alloc），调用 kmem_cache_alloc、__kmalloc、__init_waitqueue_head。
// 名称：scsi_host_alloc
// 地址：0xc0595fdc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc059610c) */
/* WARNING: Removing unreachable block (ram,0xc0596114) */
/* WARNING: Removing unreachable block (ram,0xc05962b0) */
/* WARNING: Removing unreachable block (ram,0xc0596122) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int scsi_host_alloc(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;

  if ((int)((uint)*(byte *)(param_1 + 0x8c) << 0x1c) < 0) {
    if (param_2 == 0) {
      iVar5 = kmem_cache_alloc(_DAT_c08424bc,0x24080c0);
      goto LAB_c0596000;
    }
    uVar8 = 0x24080c1;
  }
  else {
    uVar8 = 0x24080c0;
  }
  iVar5 = __kmalloc(param_2 + 0x3b0,uVar8);
LAB_c0596000:
  if (iVar5 == 0) {
    return 0;
  }
  *(int *)iVar5 = iVar5;
  *(int *)(iVar5 + 8) = iVar5 + 8;
  *(int *)(iVar5 + 0x34) = iVar5 + 0x34;
  *(int *)(iVar5 + 0xc) = iVar5 + 8;
  *(int *)(iVar5 + 0x38) = iVar5 + 0x34;
  *(int *)(iVar5 + 0x24) = iVar5 + 0x24;
  *(int *)(iVar5 + 0x1c) = iVar5 + 0x1c;
  *(int *)(iVar5 + 0x20) = iVar5 + 0x1c;
  *(undefined4 *)(iVar5 + 300) = 1;
  *(int *)(iVar5 + 4) = iVar5;
  __init_waitqueue_head(iVar5 + 0x44,"&shost->host_wait",0xc084987c);
  __mutex_init(iVar5 + 0x28,"&shost->scan_mutex",0xc084987c);
  iVar6 = ida_simple_get(0xc084987c,0,0,0x24000c0);
  if (-1 < iVar6) {
    bVar7 = *(byte *)(param_1 + 0x8c);
    uVar9 = (uint)bVar7;
    *(int *)(iVar5 + 0xa4) = iVar6;
    uVar1 = *(undefined2 *)(param_1 + 0x78);
    uVar8 = *(undefined4 *)(param_1 + 0x70);
    uVar2 = *(undefined2 *)(param_1 + 0x7a);
    *(undefined4 *)(iVar5 + 200) = *(undefined4 *)(param_1 + 0x74);
    uVar3 = *(undefined2 *)(param_1 + 0x84);
    *(ushort *)(iVar5 + 0xe8) =
         (ushort)(((uVar9 & 0xf) >> 3) << 2) | (ushort)(((uVar9 & 0x1f) >> 4) << 3) |
         (ushort)(bVar7 >> 7) << 9 | *(ushort *)(iVar5 + 0xe8) & 0xfdf3;
    *(undefined4 *)(iVar5 + 0x50) = 0xc08498a4;
    *(undefined1 *)(iVar5 + 0x125) = 0xff;
    *(undefined2 *)(iVar5 + 0xc4) = 0xc;
    *(undefined4 *)(iVar5 + 0xcc) = uVar8;
    *(undefined2 *)(iVar5 + 0xd0) = uVar3;
    *(int *)(iVar5 + 0x4c) = param_1;
    *(undefined2 *)(iVar5 + 0xd2) = uVar1;
    *(undefined2 *)(iVar5 + 0xd4) = uVar2;
    *(undefined4 *)(iVar5 + 0xb0) = 0;
    *(undefined4 *)(iVar5 + 0xb4) = 8;
    *(undefined4 *)(iVar5 + 0xb8) = 8;
    *(undefined4 *)(iVar5 + 0xbc) = 0;
    *(undefined4 *)(iVar5 + 0xa8) = 0xffffffff;
    iVar12 = iVar5 + 0x130;
    iVar6 = *(int *)(param_1 + 0x90);
    iVar10 = *(int *)(param_1 + 0x7c);
    if ((bVar7 & 6) == 0) {
      bVar7 = 1;
    }
    else {
      bVar7 = (byte)((uVar9 & 7) >> 1);
    }
    iVar11 = *(int *)(param_1 + 0x80);
    if (iVar6 == 0) {
      iVar6 = 7;
    }
    *(int *)(iVar5 + 0x10c) = iVar6;
    bVar4 = DAT_c0849874;
    if (iVar10 == 0) {
      iVar10 = 0x400;
    }
    if (iVar11 == 0) {
      iVar11 = -1;
    }
    *(int *)(iVar5 + 0xd8) = iVar10;
    *(int *)(iVar5 + 0xdc) = iVar11;
    *(byte *)(iVar5 + 0xe9) = *(byte *)(iVar5 + 0xe9) & 0xfb | (bVar4 & 1) << 2;
    *(byte *)(iVar5 + 0xe8) = *(byte *)(iVar5 + 0xe8) & 0xfc | bVar7;
    device_initialize(iVar12);
    dev_set_name(iVar12,"host%d",*(undefined4 *)(iVar5 + 0xa4));
    *(undefined **)(iVar5 + 0x160) = &DAT_c082237c;
    *(undefined **)(iVar5 + 0x170) = &DAT_c08224c8;
    device_initialize(iVar5 + 0x268);
    *(int *)(iVar5 + 0x268) = iVar12;
    *(undefined **)(iVar5 + 0x388) = &DAT_c0822398;
    dev_set_name(iVar5 + 0x268,"host%d",*(undefined4 *)(iVar5 + 0xa4));
    *(undefined **)(iVar5 + 0x38c) = &DAT_c082279c;
    uVar9 = kthread_create_on_node
                      (0xc05986d1,iVar5,0xffffffff,"scsi_eh_%d",*(undefined4 *)(iVar5 + 0xa4));
    if (uVar9 < 0xfffff001) {
      wake_up_process();
      *(uint *)(iVar5 + 0x3c) = uVar9;
      iVar6 = __alloc_workqueue_key("scsi_tmf_%d",10,1,0,0,*(undefined4 *)(iVar5 + 0xa4));
      *(int *)(iVar5 + 0x104) = iVar6;
      if (iVar6 != 0) {
        scsi_proc_hostdir_add(*(undefined4 *)(iVar5 + 0x4c));
        return iVar5;
      }
      dev_printk(&DAT_c0758dc4,iVar12,"failed to create tmf workq\n");
      kthread_stop(*(undefined4 *)(iVar5 + 0x3c));
    }
    else {
      *(uint *)(iVar5 + 0x3c) = uVar9;
      dev_printk(&DAT_c0758dc4,iVar12,"error handler thread failed to spawn, error = %ld\n",uVar9);
    }
    ida_simple_remove(0xc084987c,*(undefined4 *)(iVar5 + 0xa4));
  }
  kfree(iVar5);
  return 0;
}
