// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00071f9c、puts，使用字符串 "TODO: XML_REGEXP_STRING"，并访问全局量 LAB_0007247e，按多分支选择处理路径。
// 名称：FUN_0007243c
// 地址：0x7243c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint FUN_0007243c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;

  if (param_1 == 0) goto switchD_00072496_caseD_4;
  if (0xff < param_2) {
    if (((param_2 - 0x100U < 0xd700) || (param_2 - 0xe000U < 0x1ffe)) ||
       (param_2 - 0x10000U < 0x100000)) goto LAB_0007247e;
    goto switchD_00072496_caseD_4;
  }
  if (((1 < param_2 - 9U) && (param_2 != 0xd)) && (param_2 < 0x20)) goto switchD_00072496_caseD_4;
LAB_0007247e:
  uVar6 = *(uint *)(param_1 + 4);
  if (0x10 < uVar6) {
    if (0x24 < uVar6 - 100) {
      return 0;
    }
switchD_00072496_caseD_6:
    uVar6 = FUN_00071f9c(uVar6,param_2,0,0,*(undefined4 *)(param_1 + 0x14),param_2,param_3);
    if (*(int *)(param_1 + 0x1c) == 0) {
      return uVar6;
    }
    return (uint)(uVar6 == 0);
  }
  if (uVar6 == 0) {
    return 0;
  }
  switch(uVar6) {
  case 2:
    uVar6 = (uint)(*(int *)(param_1 + 0x20) == param_2);
    break;
  case 3:
    uVar6 = 0;
    iVar8 = param_2;
    for (iVar7 = 0; iVar7 < *(int *)(param_1 + 0x34); iVar7 = iVar7 + 1) {
      piVar2 = *(int **)(*(int *)(param_1 + 0x38) + iVar7 * 4);
      iVar1 = piVar2[1];
      iVar4 = piVar2[2];
      iVar5 = piVar2[3];
      iVar3 = piVar2[4];
      if (*piVar2 == 2) {
        iVar1 = FUN_00071f9c(iVar1,param_2,iVar4,iVar5,iVar3,iVar8,param_3);
        if (iVar1 != 0) {
          return 0;
        }
      }
      else {
        if (*piVar2 == 0) {
          iVar1 = FUN_00071f9c(iVar1,param_2,iVar4,iVar5,iVar3,iVar8,param_3);
          if (iVar1 == 0) goto LAB_00072514;
        }
        else {
          iVar1 = FUN_00071f9c(iVar1,param_2,iVar4,iVar5,iVar3,iVar8,param_3);
          if (iVar1 != 0) {
            return 0;
          }
        }
        uVar6 = 1;
      }
LAB_00072514:
    }
    break;
  case 5:
    puts("TODO: XML_REGEXP_STRING");
  default:
switchD_00072496_caseD_4:
    uVar6 = 0xffffffff;
    break;
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
    goto switchD_00072496_caseD_6;
  }
  return uVar6;
}
