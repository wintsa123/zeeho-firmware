// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fputs、fwrite、fputc、fprintf、xmlXPathDebugDumpObject，使用字符串 "Step is NULL "，并访问全局量 DAT_000cf9b4，按多分支选择处理路径。
// 名称：FUN_000691a0
// 地址：0x691a0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000691a0(FILE *param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *__s;
  int iVar4;
  char acStack_8e [106];

  iVar2 = 1;
  if (param_4 < 1) {
    iVar1 = 0;
  }
  else {
    do {
      iVar1 = iVar2;
      acStack_8e[iVar1 * 2 + 1] = ' ';
      acStack_8e[iVar1 * 2] = ' ';
      iVar2 = iVar1 + 1;
    } while (iVar1 < 0x19 && iVar1 < param_4);
    iVar1 = iVar1 * 2;
    iVar2 = iVar1 + 1;
  }
  acStack_8e[iVar2 + 2] = '\0';
  acStack_8e[iVar1 + 2] = '\0';
  fputs(acStack_8e + 2,param_1);
  if (param_3 == (int *)0x0) {
    fwrite("Step is NULL\n",1,0xd,param_1);
    return;
  }
  switch(*param_3) {
  case 0:
    fwrite(&DAT_000cf9b4,1,3,param_1);
    break;
  case 1:
    fwrite(&DAT_000cf9b8,1,3,param_1);
    break;
  case 2:
    fwrite(&DAT_000cf9bc,1,2,param_1);
    break;
  case 3:
    if (param_3[3] == 0) {
      fwrite("EQUAL !=",1,8,param_1);
    }
    else {
      fwrite("EQUAL =",1,7,param_1);
    }
    break;
  case 4:
    if (param_3[3] == 0) {
      fwrite(&DAT_000cf9dc,1,5,param_1);
    }
    else {
      fwrite(&DAT_000cf9d4,1,5,param_1);
    }
    if (param_3[4] == 0) {
      fputc(0x3d,param_1);
    }
    break;
  case 5:
    iVar2 = param_3[3];
    if (iVar2 == 0) {
      fwrite("PLUS -",1,6,param_1);
    }
    else if (iVar2 == 1) {
      fwrite("PLUS +",1,6,param_1);
    }
    else if (iVar2 == 2) {
      fwrite("PLUS unary -",1,0xc,param_1);
    }
    else if (iVar2 == 3) {
      fwrite("PLUS unary - -",1,0xe,param_1);
    }
    break;
  case 6:
    if (param_3[3] == 0) {
      fwrite("MULT *",1,6,param_1);
    }
    else if (param_3[3] == 1) {
      fwrite("MULT div",1,8,param_1);
    }
    else {
      fwrite("MULT mod",1,8,param_1);
    }
    break;
  case 7:
    fwrite("UNION",1,5,param_1);
    break;
  case 8:
    fwrite(&DAT_000cfa3c,1,4,param_1);
    break;
  case 9:
    fwrite(&DAT_000cfa44,1,4,param_1);
    break;
  case 10:
    fwrite("RESET",1,5,param_1);
    break;
  case 0xb:
    iVar1 = param_3[3];
    iVar3 = param_3[4];
    iVar2 = param_3[5];
    iVar4 = param_3[6];
    __s = (char *)param_3[7];
    fwrite("COLLECT ",1,8,param_1);
    switch(iVar1) {
    case 1:
      fwrite(" \'ancestors\' ",1,0xd,param_1);
      break;
    case 2:
      fwrite(" \'ancestors-or-self\' ",1,0x15,param_1);
      break;
    case 3:
      fwrite(" \'attributes\' ",1,0xe,param_1);
      break;
    case 4:
      fwrite(" \'child\' ",1,9,param_1);
      break;
    case 5:
      fwrite(" \'descendant\' ",1,0xe,param_1);
      break;
    case 6:
      fwrite(" \'descendant-or-self\' ",1,0x16,param_1);
      break;
    case 7:
      fwrite(" \'following\' ",1,0xd,param_1);
      break;
    case 8:
      fwrite(" \'following-siblings\' ",1,0x16,param_1);
      break;
    case 9:
      fwrite(" \'namespace\' ",1,0xd,param_1);
      break;
    case 10:
      fwrite(" \'parent\' ",1,10,param_1);
      break;
    case 0xb:
      fwrite(" \'preceding\' ",1,0xd,param_1);
      break;
    case 0xc:
      fwrite(" \'preceding-sibling\' ",1,0x15,param_1);
      break;
    case 0xd:
      fwrite(" \'self\' ",1,8,param_1);
    }
    switch(iVar3) {
    case 0:
      fwrite("\'none\' ",1,7,param_1);
      break;
    case 1:
      fwrite("\'type\' ",1,7,param_1);
      break;
    case 2:
      fwrite(&DAT_000cfb5c,1,5,param_1);
      break;
    case 3:
      fwrite("\'all\' ",1,6,param_1);
      break;
    case 4:
      fwrite("\'namespace\' ",1,0xc,param_1);
      break;
    case 5:
      fwrite("\'name\' ",1,7,param_1);
    }
    switch(iVar2) {
    case 0:
      fwrite("\'node\' ",1,7,param_1);
      break;
    case 3:
      fwrite("\'text\' ",1,7,param_1);
      break;
    case 7:
      fwrite(&DAT_000cfb5c,1,5,param_1);
      break;
    case 8:
      fwrite("\'comment\' ",1,10,param_1);
    }
    if (iVar4 != 0) {
      fprintf(param_1,"%s:",iVar4);
    }
    if (__s != (char *)0x0) {
      fputs(__s,param_1);
    }
    break;
  case 0xc:
    iVar2 = param_3[6];
    fwrite("ELEM ",1,5,param_1);
    xmlXPathDebugDumpObject(param_1,iVar2,0);
    goto LAB_0006926a;
  case 0xd:
    if ((char *)param_3[7] == (char *)0x0) {
      fprintf(param_1,"VARIABLE %s",(char *)param_3[6]);
    }
    else {
      fprintf(param_1,"VARIABLE %s:%s",(char *)param_3[7],(char *)param_3[6]);
    }
    break;
  case 0xe:
    if ((char *)param_3[7] == (char *)0x0) {
      fprintf(param_1,"FUNCTION %s(%d args)",(char *)param_3[6],param_3[3]);
    }
    else {
      fprintf(param_1,"FUNCTION %s:%s(%d args)",(char *)param_3[7],(char *)param_3[6],param_3[3]);
    }
    break;
  case 0xf:
    fwrite(&DAT_000cfbf4,1,3,param_1);
    break;
  case 0x10:
    fwrite("PREDICATE",1,9,param_1);
    break;
  case 0x11:
    fwrite("FILTER",1,6,param_1);
    break;
  case 0x12:
    fwrite(&DAT_000cfa54,1,4,param_1);
    break;
  case 0x13:
    fwrite("RANGETO",1,7,param_1);
    break;
  default:
    fprintf(param_1,"UNKNOWN %d\n",*param_3);
    return;
  }
  fputc(10,param_1);
LAB_0006926a:
  if (-1 < param_3[1]) {
    FUN_000691a0(param_1,param_2,param_3[1] * 0x28 + *(int *)(param_2 + 8),param_4 + 1);
  }
  if (param_3[2] < 0) {
    return;
  }
  FUN_000691a0(param_1,param_2,param_3[2] * 0x28 + *(int *)(param_2 + 8),param_4 + 1);
  return;
}
