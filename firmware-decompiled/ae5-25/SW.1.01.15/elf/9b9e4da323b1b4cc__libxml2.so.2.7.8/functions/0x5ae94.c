// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fputs、fputc、fprintf、xmlXPathDebugDumpObject、s，使用字符串 "Step is NULL "，并访问全局量 LAB_0005af28，按多分支选择处理路径。
// 名称：FUN_0005ae94
// 地址：0x5ae94
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0005ae94(FILE *param_1,int param_2,int *param_3,int param_4)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char acStack_8c [104];

  pcVar2 = acStack_8c;
  for (iVar3 = 0; (iVar3 < param_4 && (iVar3 != 0x19)); iVar3 = iVar3 + 1) {
    pcVar2[1] = ' ';
    *pcVar2 = ' ';
    pcVar2 = pcVar2 + 2;
  }
  acStack_8c[iVar3 * 2 + 1] = '\0';
  acStack_8c[iVar3 * 2] = '\0';
  fputs(acStack_8c,param_1);
  if (param_3 == (int *)0x0) {
    fputs("Step is NULL\n",param_1);
    return;
  }
  switch(*param_3) {
  case 0:
    pcVar2 = "END";
    break;
  case 1:
    pcVar2 = "AND";
    break;
  case 2:
    pcVar2 = "OR";
    break;
  case 3:
    if (param_3[3] == 0) {
      pcVar2 = "EQUAL !=";
    }
    else {
      pcVar2 = "EQUAL =";
    }
    break;
  case 4:
    if (param_3[3] == 0) {
      pcVar2 = "CMP >";
    }
    else {
      pcVar2 = "CMP <";
    }
    fputs(pcVar2,param_1);
    if (param_3[4] == 0) {
      fputc(0x3d,param_1);
    }
    goto LAB_0005af28;
  case 5:
    iVar3 = param_3[3];
    if (iVar3 == 0) {
      pcVar2 = "PLUS -";
    }
    else if (iVar3 == 1) {
      pcVar2 = "PLUS +";
    }
    else if (iVar3 == 2) {
      pcVar2 = "PLUS unary -";
    }
    else {
      if (iVar3 != 3) goto LAB_0005af28;
      pcVar2 = "PLUS unary - -";
    }
    break;
  case 6:
    if (param_3[3] == 0) {
      pcVar2 = "MULT *";
    }
    else if (param_3[3] == 1) {
      pcVar2 = "MULT div";
    }
    else {
      pcVar2 = "MULT mod";
    }
    break;
  case 7:
    pcVar2 = "UNION";
    break;
  case 8:
    pcVar2 = "ROOT";
    break;
  case 9:
    pcVar2 = "NODE";
    break;
  case 10:
    pcVar2 = "RESET";
    break;
  case 0xb:
    iVar3 = param_3[3];
    iVar6 = param_3[4];
    iVar5 = param_3[5];
    iVar4 = param_3[6];
    pcVar2 = (char *)param_3[7];
    fputs("COLLECT ",param_1);
    switch(iVar3) {
    case 1:
      pcVar1 = " \'ancestors\' ";
      break;
    case 2:
      pcVar1 = " \'ancestors-or-self\' ";
      break;
    case 3:
      pcVar1 = " \'attributes\' ";
      break;
    case 4:
      pcVar1 = " \'child\' ";
      break;
    case 5:
      pcVar1 = " \'descendant\' ";
      break;
    case 6:
      pcVar1 = " \'descendant-or-self\' ";
      break;
    case 7:
      pcVar1 = " \'following\' ";
      break;
    case 8:
      pcVar1 = " \'following-siblings\' ";
      break;
    case 9:
      pcVar1 = " \'namespace\' ";
      break;
    case 10:
      pcVar1 = " \'parent\' ";
      break;
    case 0xb:
      pcVar1 = " \'preceding\' ";
      break;
    case 0xc:
      pcVar1 = " \'preceding-sibling\' ";
      break;
    case 0xd:
      pcVar1 = " \'self\' ";
      break;
    default:
      goto switchD_0005b02c_switchD;
    }
    fputs(pcVar1,param_1);
switchD_0005b02c_switchD:
    switch(iVar6) {
    case 0:
      pcVar1 = "\'none\' ";
      break;
    case 1:
      pcVar1 = "\'type\' ";
      break;
    case 2:
      pcVar1 = "\'PI\' ";
      break;
    case 3:
      pcVar1 = "\'all\' ";
      break;
    case 4:
      pcVar1 = "\'namespace\' ";
      break;
    case 5:
      pcVar1 = "\'name\' ";
      break;
    default:
      goto switchD_0005b0a6_switchD;
    }
    fputs(pcVar1,param_1);
switchD_0005b0a6_switchD:
    switch(iVar5) {
    case 0:
      pcVar1 = "\'node\' ";
      break;
    default:
      goto switchD_0005b0a6_caseD_1;
    case 3:
      pcVar1 = "\'text\' ";
      break;
    case 7:
      pcVar1 = "\'PI\' ";
      break;
    case 8:
      pcVar1 = "\'comment\' ";
    }
    fputs(pcVar1,param_1);
switchD_0005b0a6_caseD_1:
    if (iVar4 != 0) {
      fprintf(param_1,"%s:",iVar4);
    }
    if (pcVar2 != (char *)0x0) break;
    goto LAB_0005af28;
  case 0xc:
    iVar3 = param_3[6];
    fputs("ELEM ",param_1);
    xmlXPathDebugDumpObject(param_1,iVar3,0);
    goto LAB_0005b136;
  case 0xd:
    if (param_3[7] == 0) {
      fprintf(param_1,"VARIABLE %s",(char *)param_3[6]);
    }
    else {
      pcVar2 = "VARIABLE %s:%s";
LAB_0005b174:
      fprintf(param_1,pcVar2);
    }
    goto LAB_0005af28;
  case 0xe:
    if ((char *)param_3[7] == (char *)0x0) {
      pcVar2 = "FUNCTION %s(%d args)";
      goto LAB_0005b174;
    }
    fprintf(param_1,"FUNCTION %s:%s(%d args)",(char *)param_3[7],(char *)param_3[6],param_3[3]);
    goto LAB_0005af28;
  case 0xf:
    pcVar2 = "ARG";
    break;
  case 0x10:
    pcVar2 = "PREDICATE";
    break;
  case 0x11:
    pcVar2 = "FILTER";
    break;
  case 0x12:
    pcVar2 = "SORT";
    break;
  case 0x13:
    pcVar2 = "RANGETO";
    break;
  default:
    fprintf(param_1,"UNKNOWN %d\n",*param_3);
    return;
  }
  fputs(pcVar2,param_1);
LAB_0005af28:
  fputc(10,param_1);
LAB_0005b136:
  if (-1 < param_3[1]) {
    FUN_0005ae94(param_1,param_2,param_3[1] * 0x2c + *(int *)(param_2 + 8),param_4 + 1);
  }
  if (-1 < param_3[2]) {
    FUN_0005ae94(param_1,param_2,param_3[2] * 0x2c + *(int *)(param_2 + 8),param_4 + 1);
  }
  return;
}
