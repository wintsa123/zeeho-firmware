// 功能：实现 xmlXPathDebugDumpObject：输出日志或调试信息；调用 fputs、empty、fprintf、FUN_000595b8、FUN_00059130，使用字符串 "Object is empty (NULL) "，并访问全局量 LAB_0005aa76，按多分支选择处理路径。
// 名称：xmlXPathDebugDumpObject
// 地址：0x5aa36
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathDebugDumpObject(FILE *param_1,undefined4 *param_2,int param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  double param2;
  char acStack_14c [100];
  char acStack_e8 [100];
  char acStack_84 [104];

  if (param_1 == (FILE *)0x0) {
    return;
  }
  pcVar1 = acStack_14c;
  for (iVar3 = 0; (iVar3 < param_3 && (iVar3 != 0x19)); iVar3 = iVar3 + 1) {
    pcVar1[1] = ' ';
    *pcVar1 = ' ';
    pcVar1 = pcVar1 + 2;
  }
  acStack_14c[iVar3 * 2 + 1] = '\0';
  acStack_14c[iVar3 * 2] = '\0';
  fputs(acStack_14c,param_1);
  if (param_2 == (undefined4 *)0x0) {
    pcVar1 = "Object is empty (NULL)\n";
    goto LAB_0005aa76;
  }
  switch(*param_2) {
  case 0:
    pcVar1 = "Object is uninitialized\n";
    break;
  case 1:
    fputs("Object is a Node Set :\n",param_1);
    piVar5 = (int *)param_2[1];
    pcVar1 = acStack_84;
    for (iVar3 = 0; (iVar3 < param_3 && (iVar3 != 0x19)); iVar3 = iVar3 + 1) {
      pcVar1[1] = ' ';
      *pcVar1 = ' ';
      pcVar1 = pcVar1 + 2;
    }
    iVar4 = 0;
    acStack_84[iVar3 * 2 + 1] = '\0';
    acStack_84[iVar3 * 2] = '\0';
    if (piVar5 != (int *)0x0) {
      fprintf(param_1,"Set contains %d nodes:\n",*piVar5);
      while (iVar4 < *piVar5) {
        iVar4 = iVar4 + 1;
        fputs(acStack_84,param_1);
        fprintf(param_1,"%d",iVar4);
        FUN_000595b8(param_1,*(undefined4 *)(piVar5[2] + iVar4 * 4 + -4),param_3 + 1);
      }
      return;
    }
    fputs(acStack_84,param_1);
    pcVar1 = "NodeSet is NULL !\n";
    break;
  case 2:
    fputs("Object is a Boolean : ",param_1);
    if (param_2[2] == 0) {
      pcVar1 = "false\n";
    }
    else {
      pcVar1 = "true\n";
    }
    break;
  case 3:
    param2 = *(double *)(param_2 + 4);
    iVar3 = FUN_00059130(SUB84(param2,0));
    if (iVar3 == -1) {
      pcVar1 = "Object is a number : -Infinity\n";
    }
    else if (iVar3 == 1) {
      pcVar1 = "Object is a number : Infinity\n";
    }
    else if (NAN(param2)) {
      pcVar1 = "Object is a number : NaN\n";
    }
    else {
      if ((param2 != 0.0) || (iVar3 = FUN_000595a8(), iVar3 == 0)) {
        fprintf(param_1,"Object is a number : %0g\n",param2);
        return;
      }
      pcVar1 = "Object is a number : 0\n";
    }
    break;
  case 4:
    fputs("Object is a string : ",param_1);
    xmlDebugDumpString(param_1,param_2[6]);
    goto LAB_0005ac9e;
  case 5:
    fprintf(param_1,"Object is a point : index %d in node",param_2[8]);
    uVar2 = param_2[7];
    goto LAB_0005acb8;
  case 6:
    if ((param_2[9] == 0) || ((param_2[9] == param_2[7] && (param_2[8] == param_2[10])))) {
      fputs("Object is a collapsed range :\n",param_1);
      fputs(acStack_14c,param_1);
      if (-1 < (int)param_2[8]) {
        fprintf(param_1,"index %d in ",param_2[8]);
      }
      fputs("node\n",param_1);
      FUN_000595b8(param_1,param_2[7],param_3 + 1);
      return;
    }
    fputs("Object is a range :\n",param_1);
    fputs(acStack_14c,param_1);
    fputs("From ",param_1);
    if (-1 < (int)param_2[8]) {
      fprintf(param_1,"index %d in ",param_2[8]);
    }
    fputs("node\n",param_1);
    FUN_000595b8(param_1,param_2[7],param_3 + 1);
    fputs(acStack_14c,param_1);
    fputs("To ",param_1);
    if (-1 < (int)param_2[10]) {
      fprintf(param_1,"index %d in ",param_2[10]);
    }
    fputs("node\n",param_1);
    uVar2 = param_2[9];
LAB_0005acb8:
    FUN_000595b8(param_1,uVar2,param_3 + 1);
LAB_0005ac9e:
    fputc(10,param_1);
    return;
  case 7:
    fputs("Object is a Location Set:\n",param_1);
    piVar5 = (int *)param_2[7];
    pcVar1 = acStack_84;
    for (iVar3 = 0; (iVar3 < param_3 && (iVar3 != 0x19)); iVar3 = iVar3 + 1) {
      pcVar1[1] = ' ';
      *pcVar1 = ' ';
      pcVar1 = pcVar1 + 2;
    }
    iVar4 = 0;
    acStack_84[iVar3 * 2 + 1] = '\0';
    acStack_84[iVar3 * 2] = '\0';
    if (piVar5 != (int *)0x0) {
      while (iVar4 < *piVar5) {
        iVar4 = iVar4 + 1;
        fputs(acStack_84,param_1);
        fprintf(param_1,"%d : ",iVar4);
        xmlXPathDebugDumpObject(param_1,*(undefined4 *)(piVar5[2] + iVar4 * 4 + -4),param_3 + 1);
      }
      return;
    }
    fputs(acStack_84,param_1);
    pcVar1 = "LocationSet is NULL !\n";
    break;
  case 8:
    pcVar1 = "Object is user defined\n";
    break;
  case 9:
    fputs("Object is an XSLT value tree :\n",param_1);
    piVar5 = (int *)param_2[1];
    pcVar1 = acStack_e8;
    for (iVar3 = 0; (iVar3 < param_3 && (iVar3 != 0x19)); iVar3 = iVar3 + 1) {
      pcVar1[1] = ' ';
      *pcVar1 = ' ';
      pcVar1 = pcVar1 + 2;
    }
    acStack_e8[iVar3 * 2 + 1] = '\0';
    acStack_e8[iVar3 * 2] = '\0';
    if (((piVar5 == (int *)0x0) || (*piVar5 == 0)) || (*(int *)piVar5[2] == 0)) {
      fputs(acStack_e8,param_1);
      pcVar1 = "Value Tree is NULL !\n";
    }
    else {
      fputs(acStack_e8,param_1);
      fprintf(param_1,"%d",iVar3 + 1);
      iVar3 = *(int *)(*(int *)piVar5[2] + 0xc);
      pcVar1 = acStack_84;
      for (iVar4 = 0; (iVar4 < param_3 + 1 && (iVar4 != 0x19)); iVar4 = iVar4 + 1) {
        pcVar1[1] = ' ';
        *pcVar1 = ' ';
        pcVar1 = pcVar1 + 2;
      }
      acStack_84[iVar4 * 2 + 1] = '\0';
      acStack_84[iVar4 * 2] = '\0';
      if (iVar3 != 0) {
        do {
          iVar4 = *(int *)(iVar3 + 0x18);
          xmlDebugDumpOneNode(param_1,iVar3,param_3 + 1);
          iVar3 = iVar4;
        } while (iVar4 != 0);
        return;
      }
      fputs(acStack_84,param_1);
      pcVar1 = "Node is NULL !\n";
    }
    break;
  default:
    goto switchD_0005aa8e_default;
  }
LAB_0005aa76:
  fputs(pcVar1,param_1);
switchD_0005aa8e_default:
  return;
}
