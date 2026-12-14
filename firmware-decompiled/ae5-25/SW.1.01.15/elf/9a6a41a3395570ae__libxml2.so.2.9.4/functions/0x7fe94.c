// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007fa30、stack、FUN_0007fe5c，使用字符串 "searching namespaces stack (c14n)"，并访问全局量 LAB_0007ff18，根据条件分支处理。
// 名称：FUN_0007fe94
// 地址：0x7fe94
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0007fe94(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  char *pcVar9;

  if (param_1 == (int *)0x0) {
    FUN_0007fa30("searching namespaces stack (c14n)");
    return 0;
  }
  if (param_2 == 0) {
    pcVar9 = "";
    pcVar7 = "";
  }
  else {
    pcVar9 = *(char **)(param_2 + 0xc);
    if (pcVar9 != (char *)0x0) {
      pcVar7 = *(char **)(param_2 + 8);
      if (pcVar7 == (char *)0x0) {
        if (*pcVar9 == '\0') {
          pcVar7 = "";
          goto LAB_0007ff18;
        }
        pcVar7 = "";
      }
      else if ((*pcVar9 == '\0') && (*pcVar7 == '\0')) goto LAB_0007ff18;
LAB_0007febe:
      iVar4 = param_1[4];
      if (iVar4 == 0) {
        return 0;
      }
      iVar6 = param_1[1];
      uVar8 = 0;
      goto LAB_0007feca;
    }
    pcVar7 = *(char **)(param_2 + 8);
    if (pcVar7 == (char *)0x0) {
      pcVar9 = "";
      pcVar7 = "";
    }
    else {
      pcVar9 = "";
      if (*pcVar7 != '\0') goto LAB_0007febe;
    }
  }
LAB_0007ff18:
  iVar4 = param_1[4];
  uVar8 = 1;
  iVar6 = 0;
  if (iVar4 == 0) {
    return 1;
  }
LAB_0007feca:
  iVar3 = *param_1 + -1;
  if (iVar6 <= iVar3) {
    piVar5 = (int *)(iVar4 + *param_1 * 4);
    do {
      piVar5 = piVar5 + -1;
      iVar4 = *piVar5;
      uVar2 = 0;
      if (iVar4 != 0) {
        uVar2 = *(undefined4 *)(iVar4 + 0xc);
      }
      iVar3 = iVar3 + -1;
      iVar1 = FUN_0007fe5c(pcVar9,uVar2);
      if (iVar1 != 0) {
        uVar8 = 0;
        if (iVar4 != 0) {
          uVar8 = *(undefined4 *)(iVar4 + 8);
        }
        uVar8 = FUN_0007fe5c(pcVar7,uVar8);
        return uVar8;
      }
    } while (iVar6 <= iVar3);
  }
  return uVar8;
}
