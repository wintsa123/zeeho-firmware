// 功能：启动 host 扫描：同步模式直接扫描；异步模式投递 do_scan_async 并等待扫描完成。
// 名称：scsi_scan_host
// 地址：0xc059cd50
// 组件：Linux
// 反编译器：Ghidra 12.2（旧版）

void scsi_scan_host(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_r1;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  byte in_Q;

  if (DAT_c0822450 != 0x656e6f6e) {
    if ((DAT_c0822450 == 0x756e616d) && (DAT_c0822454 == 0x6c61)) {
      return;
    }
    iVar3 = scsi_autopm_get_host(param_1);
    if (-1 < iVar3) {
      if (DAT_c0822450 != 0x636e7973) {
        if (*(char *)(param_1 + 0xe8) < '\0') {
          dev_printk(&DAT_c0753818,param_1 + 0x130,s__s_called_twice_c076b6ac,DAT_c059ce74);
        }
        else {
          piVar4 = (int *)kmem_cache_alloc(DAT_c08424ac,0x24000c0);
          if (piVar4 != (int *)0x0) {
            iVar3 = scsi_host_get(param_1);
            piVar4[2] = iVar3;
            cVar7 = '\x01';
            cVar8 = '\0';
            if (iVar3 != 0) {
              cVar6 = '\x01';
              cVar5 = '\0';
              piVar4[3] = 0;
              __init_waitqueue_head(piVar4 + 4,s__x_>wait_c074cd34,&DAT_c08498a4);
              mutex_lock(param_1 + 0x28);
              disableIRQinterrupts();
              *(byte *)(param_1 + 0xe8) = *(byte *)(param_1 + 0xe8) | 0x80;
              mutex_unlock(param_1 + 0x28,extraout_r1,
                           (uint)(byte)(cVar5 << 4 | cVar6 << 3 | cVar7 << 2 | cVar8 << 1 | in_Q) <<
                           0x1b);
              iVar3 = DAT_c059ce70;
              if (DAT_c0822448 == DAT_c059ce70) {
                complete(piVar4 + 3);
              }
              puVar1 = DAT_c082244c;
              *piVar4 = iVar3;
              piVar2 = piVar4;
              piVar4[1] = (int)DAT_c082244c;
              DAT_c082244c = piVar2;
              *puVar1 = piVar4;
              async_schedule(0xc059ce79,piVar4);
              return;
            }
          }
          kfree(piVar4);
        }
      }
      do_scsi_scan_host(param_1);
      scsi_autopm_put_host(param_1);
      return;
    }
  }
  return;
}
