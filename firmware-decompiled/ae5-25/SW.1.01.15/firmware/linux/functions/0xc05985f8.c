// 功能：功能未能确认；SCSI的获取路径（scsi_eh_get_sense），调用 scsi_send_eh_cmnd、scsi_decide_disposition。
// 名称：scsi_eh_get_sense
// 地址：0xc05985f8
// 组件：Linux
// 反编译器：Ghidra 12.2

bool scsi_eh_get_sense(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;

  piVar1 = (undefined4 *)*param_1;
  piVar2 = *(int **)*param_1;
  while (param_1 != piVar1) {
    piVar6 = piVar1 + -3;
    if (((piVar1[0xe] & 3U) == 0) && ((*(byte *)piVar1[0x20] & 0x70) != 0x70)) {
      iVar4 = *(int *)*piVar6;
      iVar3 = *(int *)(iVar4 + 0xac);
      if ((iVar3 != 0) &&
         ((uVar5 = *(uint *)(iVar4 + 0xa8), uVar5 != 0xffffffff &&
          (-1 < (int)((-30000 - iVar3) - uVar5 & ~uVar5))))) break;
      if (((piVar1[0x2d] & 0xffU) >> 1 == 1) &&
         (iVar3 = scsi_send_eh_cmnd(piVar6,0,0,((int *)*piVar6)[0x29],0xffffffff), iVar3 == 0x2002))
      {
        iVar3 = scsi_decide_disposition(piVar6);
        if (iVar3 == 0x2002) {
          piVar1[0x11] = piVar1[0x12];
        }
        else if (iVar3 != 0x2001) goto LAB_c05986be;
        iVar3 = *piVar1;
        piVar6 = (int *)piVar1[1];
        piVar1[0xe] = 0;
        *(int **)(iVar3 + 4) = piVar6;
        *piVar6 = iVar3;
        piVar6 = *(int **)(param_2 + 4);
        *(int **)(param_2 + 4) = piVar1;
        *piVar1 = param_2;
        piVar1[1] = (int)piVar6;
        *piVar6 = (int)piVar1;
      }
    }
LAB_c05986be:
    piVar1 = piVar2;
    piVar2 = (int *)*piVar2;
  }
  return param_1 == (int *)*param_1;
}
