// 功能：带 holder 的块设备打开：处理 BLK_OPEN/独占标志，先 get_gendisk 识别整盘或分区并用 bdget_disk 取得对应 bdev；在 bdev mutex 下等待 bd_holder 位锁（bit_waitqueue/prepare_to_wait/schedule），检查 holder 冲突（返回 -EBUSY），成功后写入 holder 标识 0xc04b3d15 并递增计数、唤醒等待者，必要时 disk_block_events，解锁并 iput 返回 bdev
// 名称：blkdev_get
// 地址：0xc04b3d44
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * blkdev_get(undefined4 *param_1,uint param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int aiStack_38 [3];
  undefined4 uStack_2c;
  undefined4 *******pppppppuStack_28;
  undefined4 *******pppppppuStack_24;

  if (((uint)(param_3 == 0) & param_2 >> 7) != 0) {
    if (DAT_c083478d == '\0') {
      DAT_c083478d = '\x01';
      warn_slowpath_null("fs/block_dev.c",0x58a);
    }
LAB_c04b3dea:
    puVar5 = (undefined4 *)__blkdev_get(param_1,param_2,0);
    return puVar5;
  }
  if (((param_2 & 0x80) == 0) || (param_3 == 0)) goto LAB_c04b3dea;
  iVar2 = get_gendisk(*param_1,aiStack_38);
  if (iVar2 == 0) {
    puVar5 = (undefined4 *)&DAT_fffffffa;
LAB_c04b3dbc:
    iput(param_1[2]);
    return puVar5;
  }
  if (aiStack_38[0] == 0) {
    ihold(param_1[2]);
    puVar5 = param_1;
  }
  else {
    puVar5 = (undefined4 *)bdget_disk(iVar2,0);
  }
  module_put(*(undefined4 *)(*(int *)(iVar2 + 0x208) + 0x30));
  put_disk(iVar2);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)&DAT_fffffff4;
    goto LAB_c04b3dbc;
  }
  while( true ) {
    if ((param_3 != param_1[8]) &&
       ((param_1[8] != 0 || ((param_1 != puVar5 && (puVar5[8] != -0x3fb4c2eb && puVar5[8] != 0))))))
    {
      puVar4 = puVar5 + 2;
      puVar5 = (undefined4 *)0xfffffff0;
      iput(*puVar4);
      goto LAB_c04b3dbc;
    }
    if (puVar5[7] == 0) break;
    uVar3 = bit_waitqueue(puVar5 + 7,0);
    aiStack_38[2] = *(undefined4 *)(((uint)aiStack_38 & 0xffffe000) + 0xc);
    aiStack_38[1] = 0;
    pppppppuStack_28 = &pppppppuStack_28;
    uStack_2c = 0xc043a2f9;
    pppppppuStack_24 = pppppppuStack_28;
    prepare_to_wait(uVar3,aiStack_38 + 1,2);
    schedule();
    finish_wait(uVar3,aiStack_38 + 1);
  }
  puVar5[7] = param_3;
  if ((undefined4 *)0xfffff000 < puVar5) goto LAB_c04b3dbc;
  puVar4 = (undefined4 *)__blkdev_get(param_1,param_2);
  iVar2 = puVar5[0x12];
  mutex_lock(param_1 + 4);
  if (puVar4 == (undefined4 *)0x0) {
    if ((param_3 != param_1[8]) &&
       ((param_1[8] != 0 || ((param_1 != puVar5 && (puVar5[8] != 0 && puVar5[8] != -0x3fb4c2eb))))))
    goto LAB_c04b3e88;
    puVar5[8] = 0xc04b3d15;
    puVar5[9] = puVar5[9] + 1;
    param_1[8] = param_3;
    param_1[9] = param_1[9] + 1;
  }
  if (puVar5[7] == param_3) {
    puVar5[7] = 0;
    wake_up_bit(puVar5 + 7);
    if ((((puVar4 == (undefined4 *)0x0) && ((int)(param_2 << 0x1e) < 0)) &&
        (*(char *)(param_1 + 10) == '\0')) && (*(int *)(iVar2 + 0x214) << 0x17 < 0)) {
      *(undefined1 *)(param_1 + 10) = 1;
      disk_block_events(iVar2);
    }
    mutex_unlock(param_1 + 4);
    iput(puVar5[2]);
    return puVar4;
  }
LAB_c04b3e88:
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc04b3e88);
  (*pcVar1)();
}
