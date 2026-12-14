// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000858a4、puts，使用字符串 "TODO: XML_REGEXP_STRING"，并访问全局量 LAB_00085db0，按多分支选择处理路径。
// 名称：FUN_00085d38
// 地址：0x85d38
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint FUN_00085d38(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  bool bVar5;

  if (param_1 == 0) {
LAB_00085db0:
    return 0xffffffff;
  }
  if (param_2 < 0x100) {
    if (1 < param_2 - 9U && (param_2 < 0x20 && param_2 != 0xd)) {
      return 0xffffffff;
    }
  }
  else {
    uVar1 = param_2 - 0x100;
    bVar5 = uVar1 == 0xd700;
    if (0xd6ff < uVar1) {
      bVar5 = param_2 - 0xe000U == 0x1ffd;
    }
    if (((0xd6ff < uVar1 && 0x1ffc < param_2 - 0xe000U) && !bVar5) && (0xfffff < param_2 - 0x10000U)
       ) {
      return 0xffffffff;
    }
  }
  uVar1 = *(uint *)(param_1 + 4);
  if (0x10 < uVar1) {
    if (0x24 < uVar1 - 100) {
      return 0;
    }
switchD_00085d78_caseD_6:
    uVar1 = FUN_000858a4(uVar1,param_2,0,0,*(undefined4 *)(param_1 + 0x14));
    if (*(int *)(param_1 + 0x1c) == 0) {
      return uVar1;
    }
    return (uint)(uVar1 == 0);
  }
  if (uVar1 == 0) {
    return 0;
  }
  switch(uVar1) {
  case 2:
    return (uint)(*(int *)(param_1 + 0x20) == param_2);
  case 3:
    if (*(int *)(param_1 + 0x34) < 1) {
      return 0;
    }
    uVar4 = 0;
    uVar1 = uVar4;
    do {
      piVar3 = *(int **)(*(int *)(param_1 + 0x38) + uVar1 * 4);
      uVar1 = uVar1 + 1;
      if (*piVar3 == 2) {
        iVar2 = FUN_000858a4(piVar3[1],param_2,piVar3[2],piVar3[3],piVar3[4]);
        if (iVar2 != 0) {
          return 0;
        }
      }
      else {
        if (*piVar3 == 0) {
          iVar2 = FUN_000858a4(piVar3[1],param_2,piVar3[2],piVar3[3],piVar3[4]);
          if (iVar2 == 0) goto LAB_00085e30;
        }
        else {
          iVar2 = FUN_000858a4(piVar3[1],param_2,piVar3[2],piVar3[3],piVar3[4]);
          if (iVar2 != 0) {
            return 0;
          }
        }
        uVar4 = 1;
      }
LAB_00085e30:
      if (*(int *)(param_1 + 0x34) <= (int)uVar1) {
        return uVar4;
      }
    } while( true );
  default:
    goto LAB_00085db0;
  case 5:
    puts("TODO: XML_REGEXP_STRING");
    return 0xffffffff;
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
    goto switchD_00085d78_caseD_6;
  }
}
