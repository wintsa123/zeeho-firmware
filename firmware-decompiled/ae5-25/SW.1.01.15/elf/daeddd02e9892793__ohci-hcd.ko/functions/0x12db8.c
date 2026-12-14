// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 block、DataSynchronizationBarrier、msleep、dev_err、init_timer_key，使用字符串 "USB HC takeover failed! (BIOS/SMM bug) "，并访问全局量 DAT_00017478，根据条件分支处理。
// 名称：FUN_00012db8
// 地址：0x12db8
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00013036) */

undefined4 FUN_00012db8(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int local_24 [2];

  piVar5 = param_1 + -0x62;
  if (-1 < *(int *)(param_1[-0x3b] + 0x10) << 0x1e) {
    param_1[-0x5e] = -1;
  }
  if (DAT_00017478 != '\0') {
    param_1[0x95] = param_1[0x95] | 0x100;
  }
  param_1[0x6f] = 0;
  iVar2 = param_1[-0x35];
  *param_1 = iVar2;
  if (_LANCHOR1 == '\0') {
    DataSynchronizationBarrier(0xf);
    if (*(int *)(iVar2 + 4) << 0x17 < 0) {
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(*param_1 + 0x10) = 0x40000000;
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(*param_1 + 8) = 8;
      iVar2 = 500;
      while (DataSynchronizationBarrier(0xf), (*(uint *)(*param_1 + 4) & 0x100) != 0) {
        msleep(10);
        iVar2 = iVar2 + -1;
        if (iVar2 == 0) {
          dev_err(*piVar5,"USB HC takeover failed!  (BIOS/SMM bug)\n");
          return 0xfffffff0;
        }
      }
      DataSynchronizationBarrier(0xf);
      uVar3 = *(uint *)(*param_1 + 4) & 0x200;
      param_1[0x91] = uVar3;
      DataSynchronizationBarrier(0xe);
      *(uint *)(*param_1 + 4) = uVar3;
      iVar2 = *param_1;
      param_1[0x6f] = 0;
    }
    else {
      iVar2 = *param_1;
    }
  }
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(iVar2 + 0x14) = 0x80000000;
  DataSynchronizationBarrier(0xf);
  if (*(int *)(*param_1 + 4) << 0x16 < 0) {
    param_1[0x91] = param_1[0x91] | 0x200;
  }
  if (param_1[0x70] == 0) {
    uVar3 = *(uint *)(*param_1 + 0x48);
    DataSynchronizationBarrier(0xf);
    if (uVar3 == 0xffffffff) {
      param_1[0x6f] = 0;
      uVar3 = 0xff;
    }
    else {
      if (param_1[0x95] << 0x1f < 0) {
        while ((uVar3 & 0xfc0fe000) != 0) {
          uVar3 = *(uint *)(*param_1 + 0x48);
          DataSynchronizationBarrier(0xf);
        }
      }
      uVar3 = uVar3 & 0xff;
    }
    param_1[0x70] = uVar3;
    iVar2 = param_1[1];
  }
  else {
    iVar2 = param_1[1];
  }
  if (iVar2 != 0) {
    return 0;
  }
  init_timer_key(param_1 + 0x9a,0,0);
  param_1[0x9e] = (int)param_1;
  param_1[0x96] = -0x100;
  param_1[0x9d] = (int)io_watchdog_func;
  iVar2 = *piVar5;
  if ((iVar2 == 0) || (puVar4 = *(undefined4 **)(iVar2 + 0xf0), puVar4 == (undefined4 *)0x0)) {
    puVar4 = (undefined4 *)&arm_dma_ops;
  }
  iVar1 = dma_alloc_from_coherent(iVar2,0x100,param_1 + 2,local_24);
  if (iVar1 == 0) {
    if ((code *)*puVar4 == (code *)0x0) {
      param_1[1] = 0;
      return 0xfffffff4;
    }
    local_24[0] = (*(code *)*puVar4)(iVar2,0x100,param_1 + 2,0x24000c0,0);
  }
  param_1[1] = local_24[0];
  if (local_24[0] == 0) {
    return 0xfffffff4;
  }
  iVar2 = dma_pool_create("ohci_td",*piVar5,0x40,0x20,0);
  param_1[0x27] = iVar2;
  if (iVar2 != 0) {
    iVar2 = dma_pool_create("ohci_ed",*piVar5,0x50,0x10,0);
    param_1[0x28] = iVar2;
    if (iVar2 != 0) {
      iVar2 = debugfs_create_dir(param_1[-0x60],DAT_00017684);
      param_1[0xa4] = iVar2;
      if (iVar2 != 0) {
        iVar2 = debugfs_create_file("async",0x124,iVar2,param_1,&PTR___this_module_000154e4);
        param_1[0xa5] = iVar2;
        if (iVar2 != 0) {
          iVar2 = debugfs_create_file("periodic",0x124,param_1[0xa4],param_1,
                                      &PTR___this_module_0001555c);
          param_1[0xa6] = iVar2;
          if (iVar2 != 0) {
            iVar2 = debugfs_create_file("registers",0x124,param_1[0xa4],param_1,
                                        &PTR___this_module_000155d4);
            param_1[0xa7] = iVar2;
            if (iVar2 != 0) {
              return 0;
            }
            debugfs_remove(param_1[0xa6]);
          }
          debugfs_remove(param_1[0xa5]);
        }
        debugfs_remove(param_1[0xa4]);
      }
      param_1[0xa5] = 0;
      param_1[0xa6] = 0;
      param_1[0xa4] = 0;
      return 0;
    }
    dma_pool_destroy(param_1[0x27]);
  }
  ohci_stop(piVar5);
  return 0xfffffff4;
}
