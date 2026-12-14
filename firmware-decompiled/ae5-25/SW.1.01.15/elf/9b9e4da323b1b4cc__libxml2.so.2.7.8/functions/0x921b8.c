// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、__xmlGenericError、__xmlGenericErrorContext，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 LAB_000921da，根据条件分支处理。
// 名称：FUN_000921b8
// 地址：0x921b8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_000921b8(undefined4 param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  code *pcVar6;

  if ((*(int *)(param_2 + 8) != 0) &&
     (iVar2 = xmlStrEqual(*(int *)(param_2 + 8),*(undefined4 *)(param_3 + 8)), iVar2 == 0))
  goto LAB_000921da;
  pcVar1 = *(char **)(param_2 + 0xc);
  if (pcVar1 == (char *)0x0) {
LAB_000921c8:
    piVar5 = *(int **)(param_2 + 0x28);
    if (piVar5 != (int *)0x0) {
      if (*piVar5 == 2) {
        for (iVar2 = piVar5[6]; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x20)) {
          iVar3 = FUN_000921b8(param_1,iVar2,param_3);
          if (iVar3 == 1) goto LAB_000921da;
          if (iVar3 < 0) {
            return iVar3;
          }
        }
      }
      else {
        puVar4 = (undefined4 *)__xmlGenericError();
        pcVar6 = (code *)*puVar4;
        puVar4 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar6)(*puVar4,"Unimplemented block at %s:%d\n","relaxng.c",0x2340);
      }
    }
    iVar2 = 1;
  }
  else {
    iVar2 = *(int *)(param_3 + 0x24);
    if (*pcVar1 == '\0') {
      if (iVar2 == 0) goto LAB_000921c8;
    }
    else if ((iVar2 != 0) && (iVar2 = xmlStrEqual(pcVar1,*(undefined4 *)(iVar2 + 8)), iVar2 != 0))
    goto LAB_000921c8;
LAB_000921da:
    iVar2 = 0;
  }
  return iVar2;
}
