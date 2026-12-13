// 功能：功能未能确认；可见对 do_scsi_scan_host、mutex_lock 的调用。
// 名称：do_scan_async
// 地址：0xc059ce78
// 组件：Linux
// 反编译器：Ghidra 12.2

void do_scan_async(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  byte in_Q;
  undefined8 uVar12;

  do_scsi_scan_host(param_1[2]);
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar6 = param_1[2];
  iVar7 = iVar6 + 0x28;
  mutex_lock(iVar7);
  cVar10 = '\x01';
  cVar11 = '\0';
  if (-1 < *(char *)(iVar6 + 0xe8)) {
    dev_printk(&DAT_c074e7f8,iVar6 + 0x130,"%s called twice\n","scsi_finish_async_scan");
    dump_stack();
    mutex_unlock(iVar7);
    return;
  }
  wait_for_completion(param_1 + 3);
  cVar9 = '\x01';
  cVar8 = '\0';
  uVar12 = __scsi_iterate_devices(iVar6,0);
  uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
  iVar5 = (int)uVar12;
  if (iVar5 != 0) {
    do {
      if (((*(int *)(iVar5 + 900) != 4) && (-1 < (int)((uint)*(byte *)(iVar5 + 0xac) << 0x19))) &&
         ((*(int *)(iVar6 + 300) != 5 && *(int *)(iVar6 + 300) != 2 ||
          (iVar2 = scsi_sysfs_add_sdev(iVar5), iVar2 != 0)))) {
        __scsi_remove_device(iVar5);
      }
      uVar12 = __scsi_iterate_devices(iVar6,iVar5);
      uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
      iVar5 = (int)uVar12;
      cVar8 = iVar5 < 0;
      cVar9 = iVar5 == 0;
      cVar10 = '\x01';
      cVar11 = '\0';
    } while (!(bool)cVar9);
  }
  disableIRQinterrupts();
  *(byte *)(iVar6 + 0xe8) = *(byte *)(iVar6 + 0xe8) & 0x7f;
  mutex_unlock(iVar7,uVar3,
               (uint)(byte)(cVar8 << 4 | cVar9 << 3 | cVar10 << 2 | cVar11 << 1 | in_Q) << 0x1b);
  iVar7 = *param_1;
  piVar4 = (int *)param_1[1];
  *(int **)(iVar7 + 4) = piVar4;
  *piVar4 = iVar7;
  *param_1 = 0x100;
  puVar1 = DAT_c0822448;
  param_1[1] = 0x200;
  if ((undefined4 **)puVar1 != &DAT_c0822448) {
    complete(DAT_c0822448 + 3);
  }
  scsi_autopm_put_host(iVar6);
  scsi_host_put(iVar6);
  kfree(param_1);
  return;
}
