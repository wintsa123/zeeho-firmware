// 功能：按指定 channel/target/lun 范围扫描 host：检查 host 状态与参数，等待异步扫描并使用 autopm 后执行扫描。
// 名称：scsi_scan_host_selected
// 地址：0xc059cc34
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
scsi_scan_host_selected
          (int param_1,uint param_2,uint param_3,undefined4 param_4,uint param_5,uint param_6,
          undefined4 param_7)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;

  if (((param_2 == 0xffffffff) || (param_2 <= *(uint *)(param_1 + 0xb0))) &&
     ((param_3 == 0xffffffff || (param_3 < *(uint *)(param_1 + 0xb4))))) {
    if (param_6 != 0xffffffff || param_5 != 0xffffffff) {
      bVar5 = *(uint *)(param_1 + 0xbc) <= param_6;
      if (param_6 == *(uint *)(param_1 + 0xbc)) {
        bVar5 = *(uint *)(param_1 + 0xb8) <= param_5;
      }
      if (bVar5) goto LAB_c059ccec;
    }
    mutex_lock(param_1 + 0x28);
    if (-1 < *(char *)(param_1 + 0xe8)) {
      scsi_complete_async_scans();
    }
    if ((*(int *)(param_1 + 300) == 5 || *(int *)(param_1 + 300) == 2) &&
       (iVar2 = scsi_autopm_get_host(param_1), iVar2 == 0)) {
      if (param_2 == 0xffffffff) {
        uVar3 = 0;
        do {
          uVar4 = uVar3 + 1;
          scsi_scan_channel(param_1,uVar3,param_3,param_7,param_5,param_6,param_7);
          uVar3 = uVar4;
        } while (uVar4 <= *(uint *)(param_1 + 0xb0));
      }
      else {
        scsi_scan_channel(param_1,param_2,param_3,param_7,param_5,param_6,param_7);
      }
      scsi_autopm_put_host(param_1);
    }
    mutex_unlock(param_1 + 0x28);
    uVar1 = 0;
  }
  else {
LAB_c059ccec:
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
