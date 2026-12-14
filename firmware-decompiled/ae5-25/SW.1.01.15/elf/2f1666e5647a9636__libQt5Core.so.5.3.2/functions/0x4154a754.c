// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4154a71c，操作全局量 LAB_4154a802、LAB_4154a82a，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_4154a754
// 地址：0x4154a754
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4154a754(int param_1,int param_2,int param_3,int param_4,undefined1 *param_5)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int extraout_r2;
  int extraout_r2_00;
  int iVar5;
  short *psVar6;
  int iVar7;
  bool bVar8;
  undefined8 uVar9;

  sVar2 = *(short *)(param_2 + param_3 * 2);
  *param_5 = 0;
  iVar3 = FUN_4154a71c(sVar2);
  iVar5 = extraout_r2;
  if ((iVar3 == 1) || (iVar3 == 7)) {
    psVar6 = (short *)(param_2 + param_3 * 2);
    for (iVar7 = 1; iVar7 < param_4 - extraout_r2; iVar7 = iVar7 + 1) {
      sVar1 = psVar6[1];
      uVar9 = FUN_4154a71c(sVar1,iVar3);
      iVar3 = (int)((ulonglong)uVar9 >> 0x20);
      iVar4 = (int)uVar9;
      iVar5 = extraout_r2_00;
      switch(iVar4) {
      case 0:
      case 7:
      case 10:
        goto switchD_4154a79e_caseD_0;
      case 1:
        if (iVar3 != 3) goto switchD_4154a79e_caseD_0;
        if (param_1 == 0x11) {
          bVar8 = *psVar6 == 0x200d;
          goto LAB_4154a802;
        }
        break;
      case 2:
        bVar8 = iVar3 == 1;
        goto LAB_4154a802;
      case 3:
        if (iVar3 - 1U < 2) break;
        if (param_1 == 9) {
          if (iVar7 == 1) {
            if (sVar2 != 0x985) {
              bVar8 = sVar2 == 0x98f;
              goto LAB_4154a802;
            }
            break;
          }
          goto switchD_4154a79e_caseD_0;
        }
        if (param_1 == 0x11) {
          bVar8 = iVar3 == 4;
        }
        else {
          if ((param_1 != 0x10) || (iVar3 != 4)) goto switchD_4154a79e_caseD_0;
          bVar8 = *psVar6 == 0xd41;
        }
        if (bVar8) goto LAB_4154a82a;
        goto switchD_4154a79e_caseD_0;
      case 4:
switchD_4154a79e_caseD_4:
        if ((1 < iVar3 - 1U) && (iVar3 != 4)) {
          if ((param_1 == 9) && (sVar1 == 0x9be)) {
            bVar8 = *psVar6 == 0x985;
            goto LAB_4154a802;
          }
          goto switchD_4154a79e_caseD_0;
        }
        break;
      case 5:
switchD_4154a79e_caseD_5:
        if ((iVar3 != 4) && (1 < iVar3 - 7U)) goto switchD_4154a79e_caseD_4;
        break;
      case 6:
        if (iVar3 != 5) goto switchD_4154a79e_caseD_5;
        break;
      case 8:
        bVar8 = iVar3 == 4;
LAB_4154a802:
        if (!bVar8) goto switchD_4154a79e_caseD_0;
        break;
      case 9:
        if (iVar3 == 3) {
LAB_4154a7c8:
          if (sVar1 == 0x200d) {
            iVar4 = iVar3;
            break;
          }
        }
        else if (iVar3 == 1) {
          if (param_1 == 9) {
            bVar8 = *psVar6 == 0x9b0;
          }
          else {
            if (param_1 != 0xf) goto LAB_4154a7e2;
            bVar8 = *psVar6 == 0xcb0;
          }
          if (bVar8) goto LAB_4154a7c8;
        }
LAB_4154a7e2:
        iVar7 = iVar7 + 1;
        goto switchD_4154a79e_caseD_0;
      }
      iVar3 = iVar4;
LAB_4154a82a:
      psVar6 = psVar6 + 1;
    }
  }
  else {
    iVar7 = 1;
    if (iVar3 != 10) {
      *param_5 = 1;
    }
  }
switchD_4154a79e_caseD_0:
  return iVar5 + iVar7;
}
