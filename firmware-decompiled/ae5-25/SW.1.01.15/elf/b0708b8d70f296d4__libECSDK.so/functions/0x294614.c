// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0029457c、FUN_00294518，操作全局量 DAT_002d0d74、LAB_0029488c，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00294614
// 地址：0x294614
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00294614(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  undefined1 uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  int local_2c;

  pcVar3 = (char *)**(undefined4 **)(param_3 + 8);
  if (*pcVar3 != 'f') {
    return 0;
  }
  uVar8 = *(undefined4 *)(param_1 + 0x120);
  uVar9 = *(undefined4 *)(*param_4 + 8);
  piVar10 = *(int **)(*param_4 + 0xc);
  if (*piVar10 == 0x3b) {
    local_2c = piVar10[3];
    piVar10 = (int *)piVar10[2];
  }
  else {
    local_2c = 0;
  }
  *(undefined4 *)(param_1 + 0x120) = 0xffffffff;
  switch(pcVar3[1]) {
  case 'L':
  case 'R':
    iVar2 = *(int *)(param_1 + 0x100);
    if (iVar2 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar2 = 0;
      *(undefined4 *)(param_1 + 0x100) = 0;
      *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar2 + 1;
    *(undefined1 *)(param_1 + iVar2) = 0x28;
    *(undefined1 *)(param_1 + 0x104) = 0x28;
    FUN_0029457c(param_1,param_2,piVar10);
    FUN_00294518(param_1,param_2,uVar9);
    iVar4 = 3;
    iVar2 = *(int *)(param_1 + 0x100);
    puVar6 = &DAT_002d0d74;
    do {
      uVar1 = *puVar6;
      if (iVar2 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar5 = 1;
        iVar2 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar5 = iVar2 + 1;
      }
      iVar4 = iVar4 + -1;
      *(int *)(param_1 + 0x100) = iVar5;
      *(undefined1 *)(param_1 + iVar2) = uVar1;
      *(undefined1 *)(param_1 + 0x104) = uVar1;
      iVar2 = iVar5;
      puVar6 = puVar6 + 1;
    } while (iVar4 != 0);
    FUN_00294518(param_1,param_2,uVar9);
    FUN_0029457c(param_1,param_2,local_2c);
    iVar2 = *(int *)(param_1 + 0x100);
    if (iVar2 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar4 = 1;
      *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      iVar2 = 0;
    }
    else {
LAB_0029488c:
      iVar4 = iVar2 + 1;
    }
    break;
  default:
    goto switchD_00294666_caseD_4d;
  case 'l':
    iVar2 = *(int *)(param_1 + 0x100);
    puVar6 = &DAT_002ee108;
    do {
      puVar7 = puVar6 + 1;
      uVar1 = *puVar6;
      if (iVar2 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        iVar2 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar4 = iVar2 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      *(undefined1 *)(param_1 + iVar2) = uVar1;
      *(undefined1 *)(param_1 + 0x104) = uVar1;
      iVar2 = iVar4;
      puVar6 = puVar7;
    } while (puVar7 != &UNK_002ee10c);
    FUN_00294518(param_1,param_2,uVar9);
    FUN_0029457c(param_1,param_2,piVar10);
    iVar2 = *(int *)(param_1 + 0x100);
    if (iVar2 != 0xff) goto LAB_0029488c;
    *(undefined1 *)(param_1 + 0xff) = 0;
    (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
    iVar4 = 1;
    iVar2 = 0;
    *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
    break;
  case 'r':
    iVar2 = *(int *)(param_1 + 0x100);
    if (iVar2 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar4 = 1;
      iVar2 = 0;
      *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
    }
    else {
      iVar4 = iVar2 + 1;
    }
    *(int *)(param_1 + 0x100) = iVar4;
    *(undefined1 *)(param_1 + iVar2) = 0x28;
    *(undefined1 *)(param_1 + 0x104) = 0x28;
    FUN_0029457c(param_1,param_2,piVar10);
    FUN_00294518(param_1,param_2,uVar9);
    iVar2 = *(int *)(param_1 + 0x100);
    puVar6 = &DAT_002ee110;
    do {
      puVar7 = puVar6 + 1;
      uVar1 = *puVar6;
      if (iVar2 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        iVar2 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar4 = iVar2 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      *(undefined1 *)(param_1 + iVar2) = uVar1;
      *(undefined1 *)(param_1 + 0x104) = uVar1;
      iVar2 = iVar4;
      puVar6 = puVar7;
    } while (puVar7 != &UNK_002ee114);
    goto switchD_00294666_caseD_4d;
  }
  *(int *)(param_1 + 0x100) = iVar4;
  *(undefined1 *)(param_1 + iVar2) = 0x29;
  *(undefined1 *)(param_1 + 0x104) = 0x29;
switchD_00294666_caseD_4d:
  *(undefined4 *)(param_1 + 0x120) = uVar8;
  return 1;
}
