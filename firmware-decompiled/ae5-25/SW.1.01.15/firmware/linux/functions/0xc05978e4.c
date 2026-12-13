// 功能：功能未能确认；可见对 scsi_eh_tur、scsi_eh_try_stu_part_0 的调用。
// 名称：scsi_eh_test_devices
// 地址：0xc05978e4
// 组件：Linux
// 反编译器：Ghidra 12.2

bool scsi_eh_test_devices(int *param_1,int *param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  code *pcVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  uint unaff_r10;
  bool bVar9;
  bool bVar10;

  piVar6 = (int *)*param_1;
  do {
    if (param_1 == piVar6) {
LAB_c0597952:
      return param_2 == (int *)*param_2;
    }
    piVar6 = (int *)*param_1;
    piVar3 = piVar6 + -3;
    piVar8 = (int *)piVar6[-3];
    if (param_4 == 0) {
      iVar1 = *(int *)(*piVar8 + 0xac);
      if (((iVar1 != 0) && (uVar2 = *(uint *)(*piVar8 + 0xa8), uVar2 != 0xffffffff)) &&
         (-1 < (int)((-30000 - iVar1) - uVar2 & ~uVar2))) {
        if (param_1 != (int *)*param_1) {
          iVar1 = *param_2;
          piVar3 = (int *)param_1[1];
          piVar6[1] = (int)param_2;
          *param_2 = (int)piVar6;
          *piVar3 = iVar1;
          *(int **)(iVar1 + 4) = piVar3;
          *param_1 = (int)param_1;
          param_1[1] = (int)param_1;
        }
        goto LAB_c0597952;
      }
      uVar2 = piVar8[0xe1];
      bVar10 = 3 < uVar2;
      bVar9 = uVar2 == 4;
      if (!bVar9) {
        bVar10 = uVar2 != 6;
      }
      if (!bVar10 || (bVar9 || uVar2 == 7)) {
        unaff_r10 = 1;
      }
      if (bVar10 && (!bVar9 && uVar2 != 7)) {
LAB_c059798c:
        iVar1 = scsi_eh_tur(piVar3);
        piVar6 = (int *)*param_1;
        piVar3 = piVar6 + -3;
        unaff_r10 = (uint)(iVar1 == 0);
      }
    }
    else {
      uVar2 = piVar8[0xe1];
      bVar10 = 3 < uVar2;
      bVar9 = uVar2 == 4;
      if (!bVar9) {
        bVar10 = uVar2 != 6;
      }
      if (!bVar10 || (bVar9 || uVar2 == 7)) {
        unaff_r10 = param_4;
      }
      if (bVar10 && (!bVar9 && uVar2 != 7)) {
        if (((-1 < (int)((uint)*(byte *)((int)piVar8 + 0xab) << 0x1d)) ||
            (iVar1 = scsi_eh_try_stu_part_0(piVar3), iVar1 != 0)) ||
           (iVar1 = scsi_eh_tur(piVar3), iVar1 != 0)) goto LAB_c059798c;
        piVar6 = (int *)*param_1;
        piVar3 = piVar6 + -3;
        unaff_r10 = param_4;
      }
    }
    iVar1 = *piVar6;
    while (piVar7 = piVar3, param_1 != piVar6) {
      while (piVar3 = (int *)(iVar1 + -0xc), (int *)*piVar7 == piVar8) {
        if ((unaff_r10 != 0) &&
           (((param_4 != 0 || (*(int *)(piVar7[0x22] + 0x24) == 2)) ||
            ((pcVar4 = *(code **)(**(int **)(*(int *)(piVar7[0x22] + 0x6c) + 0x210) + 0x50),
             pcVar4 == (code *)0x0 || (iVar1 = (*pcVar4)(piVar7,0x2002), iVar1 == 0x2002)))))) {
          iVar1 = piVar7[3];
          piVar5 = (int *)piVar7[4];
          piVar7[0x11] = 0;
          *(int **)(iVar1 + 4) = piVar5;
          *piVar5 = iVar1;
          piVar5 = *(int **)(param_3 + 4);
          *(int **)(param_3 + 4) = piVar6;
          piVar7[3] = param_3;
          piVar7[4] = (int)piVar5;
          *piVar5 = (int)piVar6;
          break;
        }
        iVar1 = piVar7[3];
        piVar5 = (int *)piVar7[4];
        *(int **)(iVar1 + 4) = piVar5;
        *piVar5 = iVar1;
        piVar5 = (int *)param_2[1];
        param_2[1] = (int)piVar6;
        piVar7[3] = (int)param_2;
        piVar7[4] = (int)piVar5;
        *piVar5 = (int)piVar6;
        piVar6 = piVar3 + 3;
        iVar1 = *piVar6;
        piVar7 = piVar3;
        if (piVar6 == param_1) goto LAB_c0597a18;
      }
      piVar6 = piVar3 + 3;
      iVar1 = *piVar6;
    }
LAB_c0597a18:
    piVar6 = (int *)*param_1;
  } while( true );
}
