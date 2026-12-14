// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c8454、FUN_000204c8、strcmp，使用字符串 "groups"，并访问全局量 LAB_0002f108，根据条件分支处理。
// 名称：FUN_0002f0bc
// 地址：0x2f0bc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0002f0bc(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  char *__s1;

  piVar1 = (int *)FUN_000c8454(param_2,"groups");
  if ((piVar1 == (int *)0x0) || (*piVar1 != 2)) {
    FUN_000204c8(2,"DPP: No peer groups array found");
  }
  else {
    for (iVar6 = piVar1[6]; iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x1c)) {
      piVar1 = (int *)FUN_000c8454(iVar6,"groupId");
      if ((piVar1 == (int *)0x0) || (*piVar1 != 3)) {
        pcVar4 = "DPP: Missing peer groupId string";
LAB_0002f108:
        FUN_000204c8(2,pcVar4);
      }
      else {
        piVar2 = (int *)FUN_000c8454(iVar6,"netRole");
        if ((piVar2 == (int *)0x0) || (*piVar2 != 3)) {
          pcVar4 = "DPP: Missing peer groups::netRole string";
          goto LAB_0002f108;
        }
        FUN_000204c8(2,"DPP: peer connector group: groupId=\'%s\' netRole=\'%s\'",piVar1[3],
                     piVar2[3]);
        __s1 = (char *)piVar1[3];
        pcVar4 = (char *)piVar2[3];
        piVar1 = (int *)FUN_000c8454(param_1,"groups");
        if ((piVar1 != (int *)0x0) && (*piVar1 == 2)) {
          for (iVar7 = piVar1[6]; iVar7 != 0; iVar7 = *(int *)(iVar7 + 0x1c)) {
            piVar1 = (int *)FUN_000c8454(iVar7,"groupId");
            if ((((piVar1 != (int *)0x0) && (*piVar1 == 3)) &&
                (piVar2 = (int *)FUN_000c8454(iVar7,"netRole"), piVar2 != (int *)0x0)) &&
               (*piVar2 == 3)) {
              pcVar5 = (char *)piVar1[3];
              iVar3 = strcmp(pcVar5,(char *)((int)&DAT_0010bf59 + 1));
              if (((iVar3 == 0) ||
                  (iVar3 = strcmp(__s1,(char *)((int)&DAT_0010bf59 + 1)), iVar3 == 0)) ||
                 (iVar3 = strcmp(pcVar5,__s1), iVar3 == 0)) {
                if (param_3 == 0) {
                  pcVar5 = (char *)piVar2[3];
                  iVar3 = strcmp(pcVar5,"sta");
                  if ((iVar3 == 0) && (iVar3 = strcmp(pcVar4,"ap"), iVar3 == 0)) goto LAB_0002f1b8;
                  iVar3 = strcmp(pcVar5,"ap");
                  if (iVar3 != 0) goto LAB_0002f160;
                  pcVar5 = "sta";
                }
                else {
                  pcVar5 = "configurator";
                }
                iVar3 = strcmp(pcVar4,pcVar5);
                if (iVar3 == 0) {
LAB_0002f1b8:
                  FUN_000204c8(2,"DPP: Compatible group/netRole in own connector");
                  return 1;
                }
              }
            }
LAB_0002f160:
          }
        }
      }
    }
  }
  return 0;
}
