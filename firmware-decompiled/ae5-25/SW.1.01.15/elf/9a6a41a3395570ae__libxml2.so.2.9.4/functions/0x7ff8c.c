// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007fa30、stack、FUN_0007fe5c，使用字符串 "searching namespaces stack (exc c14n)"，并访问全局量 LAB_0007ffc0，根据条件分支处理。
// 名称：FUN_0007ff8c
// 地址：0x7ff8c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint FUN_0007ff8c(int *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  char *pcVar8;
  char *pcVar9;
  bool bVar10;

  if (param_1 == (int *)0x0) {
    FUN_0007fa30("searching namespaces stack (exc c14n)");
    return 0;
  }
  if (param_2 == 0) {
    uVar6 = 1;
    pcVar8 = "";
    pcVar9 = "";
  }
  else {
    pcVar8 = *(char **)(param_2 + 0xc);
    if (pcVar8 == (char *)0x0) {
      pcVar9 = *(char **)(param_2 + 8);
      if (pcVar9 != (char *)0x0) {
        pcVar8 = "";
        uVar6 = (uint)(*pcVar9 == '\0');
        goto LAB_0007ffc0;
      }
      pcVar8 = "";
      pcVar9 = "";
    }
    else {
      pcVar9 = *(char **)(param_2 + 8);
      if (pcVar9 == (char *)0x0) {
        cVar1 = *pcVar8;
        pcVar9 = "";
      }
      else {
        cVar1 = *pcVar8;
      }
      uVar6 = 0;
      if (cVar1 != '\0') goto LAB_0007ffc0;
    }
    uVar6 = (uint)(*pcVar9 == '\0');
  }
LAB_0007ffc0:
  if (param_1[4] != 0) {
    iVar4 = *param_1 + -1;
    if (-1 < iVar4) {
      piVar7 = (int *)(param_1[4] + *param_1 * 4);
      do {
        piVar7 = piVar7 + -1;
        iVar5 = *piVar7;
        uVar3 = 0;
        if (iVar5 != 0) {
          uVar3 = *(undefined4 *)(iVar5 + 0xc);
        }
        iVar2 = FUN_0007fe5c(pcVar8,uVar3);
        if (iVar2 != 0) {
          uVar3 = 0;
          if (iVar5 != 0) {
            uVar3 = *(undefined4 *)(iVar5 + 8);
          }
          iVar2 = FUN_0007fe5c(pcVar9,uVar3);
          if (iVar2 == 0) {
            return 0;
          }
          if ((code *)*param_3 == (code *)0x0) {
            return 1;
          }
                    /* WARNING: Could not recover jumptable at 0x00080014. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar6 = (*(code *)*param_3)(*param_4,iVar5,*(undefined4 *)(param_1[5] + iVar4 * 4));
          return uVar6;
        }
        bVar10 = iVar4 != 0;
        iVar4 = iVar4 + -1;
      } while (bVar10);
    }
  }
  return uVar6;
}
