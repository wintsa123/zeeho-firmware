// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fputs、FUN_00076268、fprintf、fputc，使用字符串 "MISSING particle term "，并访问全局量 LAB_0007631e，按多分支选择处理路径。
// 名称：FUN_000762d4
// 地址：0x762d4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000762d4(int param_1,FILE *param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  int local_80;
  char acStack_7c [100];

  iVar2 = 0;
  local_80 = 0;
  if (param_1 == 0) {
    return;
  }
  pcVar1 = acStack_7c;
  for (; (iVar2 < param_3 && (iVar2 != 0x19)); iVar2 = iVar2 + 1) {
    pcVar1[1] = ' ';
    *pcVar1 = ' ';
    pcVar1 = pcVar1 + 2;
  }
  acStack_7c[iVar2 * 2 + 1] = '\0';
  acStack_7c[iVar2 * 2] = '\0';
  fputs(acStack_7c,param_2);
  piVar3 = *(int **)(param_1 + 0xc);
  if (piVar3 == (int *)0x0) {
    pcVar1 = "MISSING particle term\n";
LAB_0007631e:
    fputs(pcVar1,param_2);
    return;
  }
  switch(*piVar3) {
  case 2:
    pcVar1 = "ANY";
    break;
  default:
    pcVar1 = "UNKNOWN\n";
    goto LAB_0007631e;
  case 6:
    pcVar1 = "SEQUENCE";
    break;
  case 7:
    pcVar1 = "CHOICE";
    break;
  case 8:
    pcVar1 = "ALL";
    break;
  case 0xe:
    pcVar1 = (char *)FUN_00076268(&local_80,piVar3[0xd],piVar3[2]);
    fprintf(param_2,"ELEM \'%s\'",pcVar1);
    if (local_80 != 0) {
      (*xmlFree)();
      local_80 = 0;
    }
    goto LAB_00076376;
  }
  fputs(pcVar1,param_2);
LAB_00076376:
  if (*(int *)(param_1 + 0x10) != 1) {
    fprintf(param_2," min: %d",*(int *)(param_1 + 0x10));
  }
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 < 0x40000000) {
    if (iVar2 != 1) {
      fprintf(param_2," max: %d",iVar2);
    }
  }
  else {
    fputs(" max: unbounded",param_2);
  }
  fputc(10,param_2);
  if ((*piVar3 - 6U < 3) && (piVar3[3] != 0)) {
    FUN_000762d4(piVar3[3],param_2,param_3 + 1);
  }
  if (*(int *)(param_1 + 8) != 0) {
    FUN_000762d4(*(int *)(param_1 + 8),param_2,param_3);
  }
  return;
}
