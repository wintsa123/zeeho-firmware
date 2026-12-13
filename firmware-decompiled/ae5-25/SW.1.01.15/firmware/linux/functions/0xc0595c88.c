// 功能：功能未能确认；SCSI的移除路径（scsi_remove_host），调用 mutex_lock、mutex_unlock、scsi_autopm_get_host。
// 名称：scsi_remove_host
// 地址：0xc0595c88
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_remove_host(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 extraout_r1;
  uint extraout_r1_00;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char in_NG;
  char cVar5;
  char in_ZR;
  char cVar6;
  char in_CY;
  char cVar7;
  char in_OV;
  char cVar8;
  byte in_Q;
  byte bVar9;
  uint in_cpsr;

  iVar4 = param_1 + 0x28;
  mutex_lock(iVar4);
  disableIRQinterrupts();
  uVar2 = *(uint *)(param_1 + 300);
  if (uVar2 != 3) {
    if (uVar2 < 3) {
      if (uVar2 == 0) {
LAB_c0595d06:
        mutex_unlock(iVar4,extraout_r1,
                     (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b,
                     param_4);
        return;
      }
    }
    else if (uVar2 != 6) {
      if (uVar2 != 5) goto LAB_c0595d06;
      *(undefined4 *)(param_1 + 300) = 6;
      goto LAB_c0595cb2;
    }
    *(undefined4 *)(param_1 + 300) = 3;
  }
LAB_c0595cb2:
  bVar9 = (in_cpsr >> 0x1b & 1) != 0;
  cVar8 = (in_cpsr >> 0x1c & 1) != 0;
  cVar7 = (in_cpsr >> 0x1d & 1) != 0;
  cVar6 = (in_cpsr >> 0x1e & 1) != 0;
  cVar5 = (int)in_cpsr < 0;
  scsi_autopm_get_host(param_1);
  flush_workqueue(*(undefined4 *)(param_1 + 0x104));
  scsi_forget_host(param_1);
  mutex_unlock(iVar4);
  scsi_proc_host_rm(param_1);
  disableIRQinterrupts();
  uVar3 = *(uint *)(param_1 + 300);
  uVar2 = extraout_r1_00;
  if (uVar3 != 4) {
    uVar2 = uVar3 & 0xfffffffb;
    if (uVar2 == 3) {
      *(undefined4 *)(param_1 + 300) = 4;
    }
    else {
      if (uVar3 != 6) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc0595d00);
        (*pcVar1)();
      }
      *(undefined4 *)(param_1 + 300) = 7;
    }
  }
  iVar4 = param_1 + 0x130;
  transport_remove_device
            (iVar4,uVar2,
             (uint)(byte)(cVar5 << 4 | cVar6 << 3 | cVar7 << 2 | cVar8 << 1 | bVar9) << 0x1b);
  transport_destroy_device(iVar4);
  device_unregister(param_1 + 0x268);
  device_del(iVar4);
  return;
}
