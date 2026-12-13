// 功能：功能未能确认；可见对 scsi_noretry_cmd、scsi_queue_insert 的调用。
// 名称：scmd_eh_abort_handler
// 地址：0xc0598310
// 组件：Linux
// 反编译器：Ghidra 12.2

void scmd_eh_abort_handler(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  int iVar6;

  iVar6 = param_1 + -0x14;
  piVar5 = *(int **)(param_1 + -0x14);
  iVar3 = *piVar5;
  if (*(int *)(iVar3 + 0xac) != 0) {
    uVar1 = *(uint *)(iVar3 + 0xa8);
    if ((uVar1 != 0xffffffff) && (-1 < (int)((-30000 - *(int *)(iVar3 + 0xac)) - uVar1 & ~uVar1)))
    goto LAB_c059833e;
  }
  pcVar4 = *(code **)(*(int *)(iVar3 + 0x4c) + 0x1c);
  if (pcVar4 != (code *)0x0) {
    iVar3 = (*pcVar4)(iVar6);
    if (iVar3 == 0x2002) {
      *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) & 0xff00ffff | 0x30000;
      iVar2 = *piVar5;
      iVar3 = *(int *)(iVar2 + 0xac);
      if (iVar3 != 0) {
        uVar1 = *(uint *)(iVar2 + 0xa8);
        if ((uVar1 != 0xffffffff) && (-1 < (int)((-30000 - iVar3) - uVar1 & ~uVar1)))
        goto LAB_c059833e;
      }
      iVar3 = scsi_noretry_cmd(iVar6);
      if (iVar3 == 0) {
        iVar3 = *(int *)(param_1 + 0x3c) + 1;
        *(int *)(param_1 + 0x3c) = iVar3;
        if (iVar3 <= *(int *)(param_1 + 0x40)) {
          scsi_queue_insert(iVar6,0x1057);
          return;
        }
      }
      scsi_finish_command(iVar6);
      return;
    }
  }
LAB_c059833e:
  iVar3 = scsi_eh_scmd_add(iVar6,0);
  if (iVar3 == 0) {
    *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) & 0xff00ffff | 0x30000;
    scsi_finish_command(iVar6);
    return;
  }
  return;
}
