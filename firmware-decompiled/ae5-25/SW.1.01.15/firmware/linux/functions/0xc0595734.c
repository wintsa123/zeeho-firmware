// 功能：功能未能确认；SCSI的获取路径（scsi_get_command），调用 scsi_host_alloc_command、__memzero、init_timer_key。
// 名称：scsi_get_command
// 地址：0xc0595734
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 scsi_get_command(int *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  byte in_Q;

  iVar5 = *param_1;
  piVar1 = (int *)scsi_host_alloc_command(iVar5);
  if (piVar1 == (int *)0x0) {
    piVar2 = (int *)((uint)(in_Q | 0xc) << 0x1b);
    disableIRQinterrupts();
    if ((int *)(iVar5 + 0x14) == *(int **)(iVar5 + 0x14)) goto LAB_c05957ae;
    piVar6 = *(int **)(iVar5 + 0x14);
    piVar1 = piVar6 + -1;
    iVar5 = *piVar6;
    piVar4 = (int *)piVar6[1];
    *(int **)(iVar5 + 4) = piVar4;
    *piVar4 = iVar5;
    *piVar6 = (int)piVar6;
    piVar6[1] = (int)piVar6;
    if (piVar1 == (int *)0x0) goto LAB_c05957ae;
    iVar7 = piVar6[0x22];
    iVar5 = piVar6[0x1e];
    __memzero(piVar1,0xcc);
    piVar6[0x22] = iVar7;
    piVar6[0x1e] = iVar5;
  }
  piVar4 = piVar1 + 1;
  *piVar1 = (int)param_1;
  piVar1[1] = (int)piVar4;
  piVar1[7] = (int)(piVar1 + 6);
  piVar1[6] = (int)(piVar1 + 6);
  piVar1[8] = -0x3fa67cef;
  piVar1[2] = (int)piVar4;
  piVar1[5] = -0x20;
  init_timer_key(piVar1 + 9,0x200000,0);
  piVar1[0xc] = -0x3fbd387f;
  piVar1[0xd] = (int)(piVar1 + 5);
  disableIRQinterrupts();
  puVar3 = (undefined4 *)param_1[9];
  piVar2 = param_1 + 8;
  param_1[9] = (int)piVar4;
  piVar1[1] = (int)piVar2;
  piVar1[2] = (int)puVar3;
  *puVar3 = piVar4;
  piVar1[0x13] = -30000;
LAB_c05957ae:
  return CONCAT44(piVar2,piVar1);
}
