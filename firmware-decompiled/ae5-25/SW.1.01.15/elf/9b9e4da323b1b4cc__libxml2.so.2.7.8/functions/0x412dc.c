// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 xmlStrEqual、snprintf、xmlNewNs，使用字符串 "ns_%d"，并访问全局量 LAB_00041378，根据条件分支处理。
// 名称：FUN_000412dc
// 地址：0x412dc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_000412dc(int param_1,int param_2,undefined4 param_3,char *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  char *param0;
  int iVar5;
  char local_5c [56];

  iVar5 = 0;
  param0 = param_4;
  while( true ) {
    for (piVar3 = *(int **)(param_2 + 0x30); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      if ((param0 == (char *)piVar3[3]) || (iVar1 = xmlStrEqual(param0), iVar1 != 0))
      goto LAB_00041378;
    }
    if ((((param_5 == 0) || (iVar1 = *(int *)(param_2 + 0x14), iVar1 == 0)) ||
        (iVar1 == *(int *)(iVar1 + 0x20))) || (param_1 == 0)) break;
    if (((param0 == (char *)0x0) || (*param0 != 'x')) ||
       ((param0[1] != 'm' || ((param0[2] != 'l' || (param0[3] != '\0')))))) {
      do {
        iVar2 = *(int *)(iVar1 + 4);
        if (iVar2 == 1) {
          for (piVar3 = *(int **)(iVar1 + 0x30); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
            if ((param0 == (char *)piVar3[3]) || (iVar2 = xmlStrEqual(param0), iVar2 != 0)) {
              if (piVar3[2] == 0) goto LAB_00041352;
              goto LAB_00041378;
            }
          }
        }
        else if ((iVar2 == 6) || (iVar2 == 0x11)) goto LAB_00041352;
        iVar1 = *(int *)(iVar1 + 0x14);
        if ((iVar1 == 0) || (iVar1 == *(int *)(iVar1 + 0x20))) goto LAB_00041352;
      } while( true );
    }
LAB_00041378:
    iVar5 = iVar5 + 1;
    if (iVar5 == 0x3e9) {
      return 0;
    }
    param0 = local_5c;
    if (param_4 == (char *)0x0) {
      snprintf(param0,0x32,"ns_%d",iVar5);
    }
    else {
      snprintf(param0,0x32,"%.30s_%d",param_4,iVar5);
    }
  }
LAB_00041352:
  iVar5 = xmlNewNs(0,param_3,param0);
  if (iVar5 == 0) {
    return 0;
  }
  piVar3 = *(int **)(param_2 + 0x30);
  if (*(int **)(param_2 + 0x30) == (int *)0x0) {
    *(int *)(param_2 + 0x30) = iVar5;
    return iVar5;
  }
  do {
    piVar4 = piVar3;
    piVar3 = (int *)*piVar4;
  } while (piVar3 != (int *)0x0);
  *piVar4 = iVar5;
  return iVar5;
}
