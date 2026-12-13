// 功能：功能未能确认；可见对 software_udf、disableIRQinterrupts 的调用。
// 名称：scsi_times_out
// 地址：0xc059819c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint scsi_times_out(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;

  puVar4 = *(undefined4 **)(param_1 + 0x94);
  iVar5 = *(int *)*puVar4;
  if ((*(int *)(iVar5 + 0xa8) == -1) || (*(int *)(iVar5 + 0xac) != 0)) {
    pcVar2 = *(code **)(*(int *)(iVar5 + 0x50) + 0xb0);
    if (pcVar2 == (code *)0x0) goto LAB_c0598246;
LAB_c05981c0:
    uVar1 = (*pcVar2)(puVar4);
  }
  else {
    *(undefined4 *)(iVar5 + 0xac) = 0xffff8ad0;
    pcVar2 = *(code **)(*(int *)(iVar5 + 0x50) + 0xb0);
    if (pcVar2 != (code *)0x0) goto LAB_c05981c0;
LAB_c0598246:
    iVar3 = *(int *)(iVar5 + 0x4c);
    if (*(code **)(iVar3 + 0x60) == (code *)0x0) goto LAB_c05981c8;
    uVar1 = (**(code **)(iVar3 + 0x60))(puVar4);
  }
  if (uVar1 != 0) {
    return uVar1;
  }
  iVar3 = *(int *)(iVar5 + 0x4c);
LAB_c05981c8:
  if (-1 < (int)((uint)*(byte *)(iVar3 + 0x8d) << 0x1f)) {
    if ((int)(puVar4[0x11] << 0x1e) < 0) {
      puVar4[0x11] = puVar4[0x11] & 0xfffffffd;
      if ((int)(puVar4[5] << 0x1f) < 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)software_udf(2,0xc0598288);
        (*pcVar2)();
      }
    }
    else {
      iVar5 = *(int *)*puVar4;
      disableIRQinterrupts();
      if ((2 < *(int *)(iVar5 + 300) - 5U) && (-1 < (int)((uint)*(byte *)(iVar5 + 0xe8) << 0x19))) {
        if ((*(int *)(iVar5 + 0xa8) != -1) && (*(int *)(iVar5 + 0xac) == 0)) {
          *(undefined4 *)(iVar5 + 0xac) = 0xffff8ad0;
        }
        puVar4[0x11] = puVar4[0x11] | 2;
        queue_delayed_work_on(1,*(undefined4 *)(iVar5 + 0x104),puVar4 + 5,1,param_4);
        return 0;
      }
    }
  }
  puVar4[0x30] = puVar4[0x30] & 0xff00ffff | 0x30000;
  iVar5 = scsi_eh_scmd_add(puVar4,1);
  return (uint)(iVar5 == 0);
}
