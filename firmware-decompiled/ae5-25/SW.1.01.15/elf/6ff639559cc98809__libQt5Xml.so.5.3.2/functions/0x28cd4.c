// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a7e0、FUN_0002a7c0、FUN_00024580、FUN_00024ad0、FUN_0002740c，使用字符串 "letter is expected"，并访问全局量 LAB_00028d64，按多分支选择处理路径。
// 名称：FUN_00028cd4
// 地址：0x28cd4
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00028cd4(int param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  int *piVar7;
  int iVar8;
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
        puVar2 = (undefined4 *)FUN_0002a7c0();
        pcVar6 = (code *)*puVar2;
        iVar5 = puVar2[1];
        if ((pcVar6 == FUN_00025064 + 1) && (iVar5 == 0)) {
          FUN_0002a7e0(&local_24,*(undefined4 *)(param_1 + 0x74));
        }
        if (iVar5 << 0x1f < 0) {
          pcVar6 = *(code **)(pcVar6 + *(int *)(param_1 + (iVar5 >> 1)));
        }
        iVar5 = (*pcVar6)(param_1 + (iVar5 >> 1));
        if (iVar5 == 0) goto LAB_00028d64;
      }
    }
  }
switchD_00028e64_default:
  switch(iVar8) {
  default:
    uVar1 = *(ushort *)(param_1 + 0x98);
    if ((uVar1 | 1) == 0xffff) {
      FUN_00024580(param_1,0x28cd5,0,iVar8);
      return 0;
    }
    if (uVar1 == 0x3c) {
      iVar5 = 0;
    }
    else if (uVar1 == 0x3f) {
      iVar5 = 1;
    }
    else if (uVar1 == 0x21) {
      iVar5 = 2;
    }
    else if (uVar1 == 0x2d) {
      iVar5 = 3;
    }
    else if (uVar1 == 0x41) {
      iVar5 = 4;
    }
    else if (uVar1 == 0x45) {
      iVar5 = 5;
    }
    else if (uVar1 == 0x4c) {
      iVar5 = 6;
    }
    else if (uVar1 == 0x4e) {
      iVar5 = 7;
    }
    else {
      iVar5 = 8;
    }
    iVar8 = (int)(char)(&DAT_0002c58d)[iVar5 + iVar8 * 9];
    switch(iVar8) {
    case 1:
    case 2:
    case 3:
      FUN_00024ad0(param_1);
      break;
    case 4:
      *(undefined1 *)(param_1 + 0x60) = 0;
      iVar5 = FUN_0002740c(param_1);
      if (iVar5 == 0) {
        iVar8 = 4;
        goto LAB_00028d64;
      }
      break;
    case 5:
      iVar5 = FUN_00024b70(param_1);
      if (iVar5 == 0) {
        iVar8 = 5;
        goto LAB_00028d64;
      }
      break;
    case 6:
      iVar5 = FUN_00026e04(param_1);
      if (iVar5 == 0) {
        iVar8 = 6;
        goto LAB_00028d64;
      }
      break;
    case 7:
      iVar5 = FUN_00025cb0(param_1);
      if (iVar5 == 0) {
        iVar8 = 7;
        goto LAB_00028d64;
      }
      break;
    case 8:
      iVar5 = FUN_0002859c(param_1);
      if (iVar5 == 0) {
        local_2c = 0x28cd5;
        iVar8 = 8;
        uStack_28 = 0;
        goto LAB_00028d64;
      }
      break;
    case 9:
      goto switchD_00028e64_caseD_9;
    }
    goto switchD_00028e64_default;
  case 4:
    piVar7 = *(int **)(param_1 + 0x7c);
    if (piVar7 != (int *)0x0) {
      pcVar6 = *(code **)(*piVar7 + 0x2c);
      uVar4 = FUN_0002364c(param_1);
      uVar3 = FUN_00023630(param_1);
      iVar8 = (*pcVar6)(piVar7,uVar4,uVar3);
      if (iVar8 == 0) {
        pcVar6 = *(code **)(**(int **)(param_1 + 0x7c) + 0x34);
LAB_00028d9a:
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
      uVar4 = FUN_00023630(param_1);
      iVar8 = (*pcVar6)(piVar7,uVar4);
      if (iVar8 == 0) {
        pcVar6 = *(code **)(**(int **)(param_1 + 0x8c) + 0x24);
        goto LAB_00028d9a;
      }
    }
    break;
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
    break;
  case -1:
    FUN_00021b1a(&local_24,"letter is expected");
    FUN_00021b64(&local_2c,local_24,uStack_20);
    FUN_00023594(param_1,&local_2c);
    FUN_00021dbe(&local_2c);
    return 0;
  }
  return 1;
switchD_00028e64_caseD_9:
  iVar5 = FUN_000253c8(param_1);
  if (iVar5 == 0) goto code_r0x00028f3e;
  goto switchD_00028e64_default;
code_r0x00028f3e:
  local_24 = 0x28cd5;
  iVar8 = 9;
  uStack_20 = 0;
LAB_00028d64:
  FUN_000245e0(param_1,0x28cd5,0,iVar8);
  return 0;
}
