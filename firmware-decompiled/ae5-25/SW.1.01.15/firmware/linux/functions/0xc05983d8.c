// 功能：功能未能确认；SCSI的刷新路径（scsi_eh_flush_done_q），调用 scsi_noretry_cmd、scsi_finish_command、scsi_queue_insert。
// 名称：scsi_eh_flush_done_q
// 地址：0xc05983d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_eh_flush_done_q(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  bool bVar7;

  piVar1 = (undefined4 *)*param_1;
  piVar2 = *(int **)*param_1;
  while (param_1 != piVar1) {
    piVar6 = piVar1 + -3;
    puVar4 = (undefined4 *)piVar1[1];
    piVar2[1] = (int)puVar4;
    *puVar4 = piVar2;
    *piVar1 = (int)piVar1;
    piVar1[1] = (int)piVar1;
    uVar5 = *(uint *)(*piVar6 + 900);
    bVar7 = 3 < uVar5;
    if (uVar5 != 4) {
      bVar7 = uVar5 != 6;
    }
    if (((!bVar7 || (uVar5 == 4 || uVar5 == 7)) || (iVar3 = scsi_noretry_cmd(piVar6), iVar3 != 0))
       || (iVar3 = piVar1[0x11], piVar1[0x11] = iVar3 + 1, piVar1[0x12] < iVar3 + 1)) {
      if (piVar1[0x2d] == 0) {
        piVar1[0x2d] = 0x6000000;
      }
      scsi_finish_command(piVar6);
    }
    else {
      scsi_queue_insert(piVar6,0x1057);
    }
    piVar1 = piVar2;
    piVar2 = (int *)*piVar2;
  }
  return;
}
