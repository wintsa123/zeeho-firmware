// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a7e0、FUN_0002a7c0、FUN_000245e0、FUN_00024580、FUN_00022632，使用字符串 "unexpected character"，并访问全局量 LAB_000279c8，按多分支选择处理路径。
// 名称：FUN_0002793c
// 地址：0x2793c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0002793c(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int extraout_r2;
  int iVar5;
  code *pcVar6;
  int *piVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  char local_1c;

  if (*(int **)(param_1 + 0x74) == (int *)0x0) {
    iVar8 = 0;
  }
  else {
    iVar8 = 0;
    if (*(int *)(**(int **)(param_1 + 0x74) + 4) != 0) {
      FUN_0002a7e0(&local_24);
      iVar8 = (int)local_1c;
      if (*(int *)(**(int **)(param_1 + 0x74) + 4) != 0) {
        puVar1 = (undefined4 *)FUN_0002a7c0();
        pcVar6 = (code *)*puVar1;
        iVar5 = puVar1[1];
        if ((pcVar6 == FUN_00025064 + 1) && (iVar5 == 0)) {
          FUN_0002a7e0(&local_24,*(undefined4 *)(param_1 + 0x74));
        }
        if (iVar5 << 0x1f < 0) {
          pcVar6 = *(code **)(pcVar6 + *(int *)(param_1 + (iVar5 >> 1)));
        }
        iVar5 = (*pcVar6)(param_1 + (iVar5 >> 1));
        if (iVar5 == 0) {
LAB_000279c8:
          FUN_000245e0(param_1,0x2793d,0,iVar8);
          return 0;
        }
      }
    }
  }
LAB_00027952:
  uVar4 = 0xffff;
switchD_00027abc_default:
  switch(iVar8) {
  default:
    if ((*(ushort *)(param_1 + 0x98) | 1) == uVar4) {
      FUN_00024580(param_1,0x2793d,0,iVar8);
      return 0;
    }
    uVar9 = FUN_00022632((uint)*(ushort *)(param_1 + 0x98));
    uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
    if ((int)uVar9 == 0) {
      if (extraout_r2 == 0x3c) {
        iVar5 = 1;
      }
      else if (extraout_r2 == 0x3f) {
        iVar5 = 2;
      }
      else if (extraout_r2 == 0x21) {
        iVar5 = 3;
      }
      else {
        iVar5 = 4;
      }
    }
    else {
      iVar5 = 0;
    }
    goto LAB_00027aa8;
  case 3:
    break;
  case 4:
    piVar7 = *(int **)(param_1 + 0x7c);
    if (piVar7 != (int *)0x0) {
      pcVar6 = *(code **)(*piVar7 + 0x2c);
      uVar3 = FUN_0002364c(param_1);
      uVar2 = FUN_00023630(param_1);
      iVar8 = (*pcVar6)(piVar7,uVar3,uVar2);
      if (iVar8 == 0) {
        pcVar6 = *(code **)(**(int **)(param_1 + 0x7c) + 0x34);
LAB_000279fe:
        (*pcVar6)(&local_24);
        FUN_00023594(param_1,&local_24);
        FUN_00021dbe(&local_24);
        return 0;
      }
    }
    break;
  case 5:
    piVar7 = *(int **)(param_1 + 0x8c);
    if (piVar7 != (int *)0x0) {
      pcVar6 = *(code **)(*piVar7 + 0x20);
      uVar3 = FUN_00023630(param_1);
      iVar8 = (*pcVar6)(piVar7,uVar3);
      if (iVar8 == 0) {
        pcVar6 = *(code **)(**(int **)(param_1 + 0x8c) + 0x24);
        goto LAB_000279fe;
      }
    }
    break;
  case -1:
    FUN_00021b1a(&local_24,"unexpected character");
    FUN_00021b64(&local_2c,local_24,uStack_20);
    FUN_00023594(param_1,&local_2c);
    FUN_00021dbe(&local_2c);
    return 0;
  }
  return 1;
LAB_00027aa8:
  iVar8 = (int)(char)(&DAT_0002c22c)[iVar8 * 5 + iVar5];
  switch(iVar8) {
  case 1:
  case 2:
    goto switchD_00027abc_caseD_1;
  case 3:
    iVar5 = FUN_00025064(param_1);
    if (iVar5 != 0) goto LAB_00027952;
    iVar8 = 3;
    goto LAB_000279c8;
  case 4:
    *(undefined1 *)(param_1 + 0x60) = 0;
    iVar5 = FUN_0002740c(param_1);
    if (iVar5 != 0) goto LAB_00027952;
    local_2c = 0x2793d;
    iVar8 = 4;
    uStack_28 = 0;
    goto LAB_000279c8;
  case 5:
    iVar5 = FUN_00024b70(param_1);
    if (iVar5 != 0) goto LAB_00027952;
    local_24 = 0x2793d;
    iVar8 = 5;
    uStack_20 = 0;
    goto LAB_000279c8;
  }
  goto switchD_00027abc_default;
switchD_00027abc_caseD_1:
  FUN_00024ad0(param_1);
  goto LAB_00027952;
}
